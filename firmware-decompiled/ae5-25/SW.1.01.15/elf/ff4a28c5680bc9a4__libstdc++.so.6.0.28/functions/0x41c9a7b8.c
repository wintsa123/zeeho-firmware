// 功能：实现 ignore：处理相关业务逻辑；调用 std::istream::ignore、sentry::sentry、ios::clear，操作全局量 LAB_41c9a876、LAB_41c9a852，根据条件分支处理，包含循环遍历。
// 名称：ignore
// 地址：0x41c9a7b8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istream::ignore(int) */

istream * __thiscall std::istream::ignore(istream *this,int param_1)

{
  uint uVar1;
  istream *piVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  sentry sVar7;
  byte *pbVar8;
  sentry local_24 [4];

  if (param_1 == 1) {
    piVar2 = (istream *)ignore(this);
    return piVar2;
  }
  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(local_24,this,true);
  if ((param_1 < 1) || (local_24[0] == (sentry)0x0)) {
    return this;
  }
  piVar6 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78);
  if ((byte *)piVar6[2] < (byte *)piVar6[3]) {
    uVar1 = (uint)*(byte *)piVar6[2];
  }
  else {
    uVar1 = (**(code **)(*piVar6 + 0x24))(piVar6);
  }
  iVar5 = *(int *)(this + 4);
  sVar7 = (sentry)0x0;
  do {
    while (iVar5 < param_1) {
      if (uVar1 == 0xffffffff) {
LAB_41c9a876:
        if (param_1 != 0x7fffffff) {
          if (sVar7 != (sentry)0x0) {
            *(undefined4 *)(this + 4) = 0x7fffffff;
          }
          goto LAB_41c9a852;
        }
        goto LAB_41c9a846;
      }
      pbVar8 = (byte *)piVar6[3];
      pbVar3 = (byte *)piVar6[2];
      iVar4 = (int)pbVar8 - (int)pbVar3;
      if (param_1 - iVar5 <= (int)pbVar8 - (int)pbVar3) {
        iVar4 = param_1 - iVar5;
      }
      if (iVar4 < 2) {
        *(int *)(this + 4) = iVar5 + 1;
        if (pbVar3 < pbVar8) {
          pbVar3 = pbVar3 + 1;
          piVar6[2] = (int)pbVar3;
        }
        else {
          iVar5 = (**(code **)(*piVar6 + 0x28))(piVar6);
          if (iVar5 == -1) goto LAB_41c9a876;
          pbVar3 = (byte *)piVar6[2];
          pbVar8 = (byte *)piVar6[3];
        }
        if (pbVar8 <= pbVar3) goto LAB_41c9a8a0;
        uVar1 = (uint)*pbVar3;
        iVar5 = *(int *)(this + 4);
      }
      else {
        iVar5 = iVar5 + iVar4;
        piVar6[2] = (int)(pbVar3 + iVar4);
        *(int *)(this + 4) = iVar5;
        if (pbVar3 + iVar4 < pbVar8) {
          uVar1 = (uint)pbVar3[iVar4];
        }
        else {
LAB_41c9a8a0:
          uVar1 = (**(code **)(*piVar6 + 0x24))(piVar6);
          iVar5 = *(int *)(this + 4);
        }
      }
    }
    if (param_1 != 0x7fffffff) {
      if (sVar7 != (sentry)0x0) {
        *(undefined4 *)(this + 4) = 0x7fffffff;
      }
      if (uVar1 != 0xffffffff) {
        return this;
      }
      goto LAB_41c9a852;
    }
    if (uVar1 == 0xffffffff) {
LAB_41c9a846:
      if (sVar7 != (sentry)0x0) {
        *(undefined4 *)(this + 4) = 0x7fffffff;
      }
LAB_41c9a852:
      ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
                 *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 2);
      return this;
    }
    iVar5 = -0x80000000;
    *(undefined4 *)(this + 4) = 0x80000000;
    sVar7 = local_24[0];
  } while( true );
}
