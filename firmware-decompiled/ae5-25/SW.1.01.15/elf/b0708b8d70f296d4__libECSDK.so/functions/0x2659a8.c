// 功能：实现 get：查询、读取或获取所需数据；调用 std::istream::get、sentry::sentry、ios::clear，操作全局量 LAB_00265a1e、LAB_00265a46，根据条件分支处理，包含循环遍历。
// 名称：get
// 地址：0x2659a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istream::get(std::streambuf&, char) */

istream * __thiscall std::istream::get(istream *this,streambuf *param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int *piVar6;
  sentry local_1c [8];

  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(local_1c,this,true);
  if (local_1c[0] == (sentry)0x0) {
LAB_00265a1e:
    if (*(int *)(this + 4) != 0) {
      return this;
    }
    uVar3 = 4;
  }
  else {
    piVar6 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78);
    if ((byte *)piVar6[2] < (byte *)piVar6[3]) {
      uVar3 = (uint)*(byte *)piVar6[2];
      uVar2 = uVar3;
      goto joined_r0x002659de;
    }
    uVar2 = (**(code **)(*piVar6 + 0x24))(piVar6);
    while (uVar3 = uVar2 & 0xff, uVar2 != 0xffffffff) {
joined_r0x002659de:
      while( true ) {
        if ((int)param_2 == uVar2) goto LAB_00265a1e;
        if (*(undefined1 **)(param_1 + 0x14) < *(undefined1 **)(param_1 + 0x18)) {
          **(undefined1 **)(param_1 + 0x14) = (char)uVar3;
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        }
        else {
          iVar1 = (**(code **)(*(int *)param_1 + 0x34))(param_1);
          if (iVar1 == -1) goto LAB_00265a1e;
        }
        pbVar5 = (byte *)piVar6[2];
        pbVar4 = (byte *)piVar6[3];
        *(int *)(this + 4) = *(int *)(this + 4) + 1;
        if (pbVar5 < pbVar4) {
          pbVar5 = pbVar5 + 1;
          piVar6[2] = (int)pbVar5;
        }
        else {
          iVar1 = (**(code **)(*piVar6 + 0x28))(piVar6);
          if (iVar1 == -1) goto LAB_00265a46;
          pbVar5 = (byte *)piVar6[2];
          pbVar4 = (byte *)piVar6[3];
        }
        if (pbVar4 <= pbVar5) break;
        uVar3 = (uint)*pbVar5;
        uVar2 = uVar3;
      }
      uVar2 = (**(code **)(*piVar6 + 0x24))(piVar6);
    }
LAB_00265a46:
    if (*(int *)(this + 4) == 0) {
      uVar3 = 6;
    }
    else {
      uVar3 = 2;
    }
  }
  ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
             *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | uVar3);
  return this;
}
