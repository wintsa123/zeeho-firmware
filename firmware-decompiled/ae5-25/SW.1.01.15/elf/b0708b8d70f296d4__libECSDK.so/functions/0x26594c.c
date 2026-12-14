// 功能：实现 get：查询、读取或获取所需数据；调用 std::istream::get、__throw_bad_cast、_M_widen_init、sentry::sentry、ios::clear，操作全局量 LAB_0026585c、LAB_0026582e，根据条件分支处理，包含循环遍历。
// 名称：get
// 地址：0x26594c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istream::get(char*, int) */

istream * __thiscall std::istream::get(istream *this,char *param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  ctype<char> *this_00;
  int *piVar6;
  char *pcVar7;
  sentry asStack_1c [4];

  this_00 = *(ctype<char> **)(this + *(int *)(*(int *)this + -0xc) + 0x7c);
  if (this_00 == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  if (this_00[0x1c] == (ctype<char>)0x0) {
    ctype<char>::_M_widen_init(this_00);
    if (*(code **)(*(int *)this_00 + 0x18) == ctype<char>::do_widen) {
      uVar5 = 10;
    }
    else {
      uVar5 = (**(code **)(*(int *)this_00 + 0x18))(this_00,10);
    }
  }
  else {
    uVar5 = (uint)(byte)this_00[0x27];
  }
  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(asStack_1c,this,true);
  if (asStack_1c[0] == (sentry)0x0) {
    if (0 < param_2) {
      *param_1 = '\0';
    }
    iVar3 = *(int *)(this + 4);
  }
  else {
    piVar6 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78);
    pbVar4 = (byte *)piVar6[2];
    if (pbVar4 < (byte *)piVar6[3]) goto LAB_0026585c;
LAB_0026582e:
    uVar1 = (**(code **)(*piVar6 + 0x24))(piVar6);
    iVar3 = *(int *)(this + 4);
    pcVar7 = param_1;
    if (iVar3 + 1 < param_2) {
      do {
        param_1 = pcVar7;
        if (uVar1 == 0xffffffff) {
LAB_0026588e:
          uVar5 = 2;
          pcVar7 = param_1;
LAB_00265890:
          if (0 < param_2) {
            *pcVar7 = '\0';
          }
          if (*(int *)(this + 4) == 0) {
            uVar5 = uVar5 | 4;
          }
          else if (uVar5 == 0) {
            return this;
          }
          goto LAB_002658a0;
        }
        if (uVar5 == uVar1) {
          uVar5 = 0;
          goto LAB_00265890;
        }
        param_1 = pcVar7 + 1;
        *pcVar7 = (char)uVar1;
        pbVar4 = (byte *)piVar6[2];
        pbVar2 = (byte *)piVar6[3];
        *(int *)(this + 4) = *(int *)(this + 4) + 1;
        if (pbVar4 < pbVar2) {
          pbVar4 = pbVar4 + 1;
          piVar6[2] = (int)pbVar4;
        }
        else {
          iVar3 = (**(code **)(*piVar6 + 0x28))(piVar6);
          if (iVar3 == -1) goto LAB_0026588e;
          pbVar4 = (byte *)piVar6[2];
          pbVar2 = (byte *)piVar6[3];
        }
        if (pbVar2 <= pbVar4) goto LAB_0026582e;
LAB_0026585c:
        uVar1 = (uint)*pbVar4;
        iVar3 = *(int *)(this + 4);
        pcVar7 = param_1;
        if (param_2 <= iVar3 + 1) break;
      } while( true );
    }
    if (uVar1 == 0xffffffff) {
      if (0 < param_2) {
        *param_1 = '\0';
        iVar3 = *(int *)(this + 4);
      }
      if (iVar3 == 0) {
        uVar5 = 6;
      }
      else {
        uVar5 = 2;
      }
      goto LAB_002658a0;
    }
    if (0 < param_2) {
      *param_1 = '\0';
      iVar3 = *(int *)(this + 4);
    }
  }
  if (iVar3 != 0) {
    return this;
  }
  uVar5 = 4;
LAB_002658a0:
  ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
             *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | uVar5);
  return this;
}
