// 功能：实现 getline：处理相关业务逻辑；调用 std::istream::getline、__throw_bad_cast、_M_widen_init、sentry::sentry、ios::clear，操作全局量 LAB_00299502、LAB_002993fe，根据条件分支处理，包含循环遍历。
// 名称：getline
// 地址：0x264f90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istream::getline(char*, int) */

istream * __thiscall std::istream::getline(istream *this,char *param_1,int param_2)

{
  uint uVar1;
  void *pvVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  byte *pbVar7;
  ctype<char> *this_00;
  size_t __n;
  void *__s;
  int iVar8;
  int *piVar9;
  sentry asStack_2c [20];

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
  sentry::sentry(asStack_2c,this,true);
  if (asStack_2c[0] == (sentry)0x0) {
joined_r0x002994fc:
    if (param_2 < 1) {
      iVar4 = *(int *)(this + 4);
LAB_00299502:
      if (iVar4 != 0) {
        return this;
      }
    }
    else {
LAB_002993fe:
      *param_1 = '\0';
      if (*(int *)(this + 4) != 0) {
        return this;
      }
    }
    uVar5 = 4;
LAB_0029940a:
    ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
               *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | uVar5);
    return this;
  }
  piVar9 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78);
  if ((byte *)piVar9[2] < (byte *)piVar9[3]) {
    uVar1 = (uint)*(byte *)piVar9[2];
  }
  else {
    uVar1 = (**(code **)(*piVar9 + 0x24))(piVar9);
  }
LAB_0029943a:
  iVar8 = *(int *)(this + 4);
joined_r0x00299442:
  do {
    iVar4 = iVar8 + 1;
    if (param_2 <= iVar4) {
      if (uVar1 == 0xffffffff) {
        if (0 < param_2) {
          *param_1 = '\0';
          if (*(int *)(this + 4) == 0) {
            uVar5 = 6;
          }
          else {
            uVar5 = 2;
          }
          goto LAB_0029940a;
        }
        uVar5 = 2;
      }
      else {
        if (uVar5 == uVar1) {
          __s = (void *)piVar9[2];
          pvVar6 = (void *)piVar9[3];
          goto LAB_0029954e;
        }
        if (0 < param_2) {
          uVar5 = 4;
          *param_1 = '\0';
          goto LAB_0029940a;
        }
        uVar5 = 4;
      }
LAB_0029953e:
      if (iVar8 == 0) {
        uVar5 = uVar5 | 4;
      }
      goto LAB_0029940a;
    }
    if (uVar1 == 0xffffffff) {
LAB_00299524:
      if (param_2 < 1) {
        iVar8 = *(int *)(this + 4);
        uVar5 = 2;
      }
      else {
        *param_1 = '\0';
        iVar8 = *(int *)(this + 4);
        uVar5 = 2;
      }
      goto LAB_0029953e;
    }
    __s = (void *)piVar9[2];
    pvVar6 = (void *)piVar9[3];
    if (uVar5 == uVar1) {
LAB_0029954e:
      *(int *)(this + 4) = iVar4;
      if (pvVar6 <= __s) {
        (**(code **)(*piVar9 + 0x28))(piVar9);
        goto joined_r0x002994fc;
      }
      piVar9[2] = (int)__s + 1;
      if (param_2 < 1) goto LAB_00299502;
      goto LAB_002993fe;
    }
    __n = (param_2 - iVar8) - 1;
    if ((int)pvVar6 - (int)__s <= (int)__n) {
      __n = (int)pvVar6 - (int)__s;
    }
    if ((int)__n < 2) {
      *param_1 = (char)uVar1;
      param_1 = param_1 + 1;
      pbVar7 = (byte *)piVar9[2];
      pbVar3 = (byte *)piVar9[3];
      *(int *)(this + 4) = *(int *)(this + 4) + 1;
      if (pbVar7 < pbVar3) {
        pbVar7 = pbVar7 + 1;
        piVar9[2] = (int)pbVar7;
      }
      else {
        iVar8 = (**(code **)(*piVar9 + 0x28))(piVar9);
        if (iVar8 == -1) goto LAB_00299524;
        pbVar7 = (byte *)piVar9[2];
        pbVar3 = (byte *)piVar9[3];
      }
      if (pbVar3 <= pbVar7) {
        uVar1 = (**(code **)(*piVar9 + 0x24))(piVar9);
        goto LAB_0029943a;
      }
      uVar1 = (uint)*pbVar7;
      iVar8 = *(int *)(this + 4);
      goto joined_r0x00299442;
    }
    pvVar2 = memchr(__s,uVar5,__n);
    if ((pvVar2 == (void *)0x0) || (__n = (int)pvVar2 - (int)__s, __n != 0)) {
      memcpy(param_1,__s,__n);
      iVar8 = *(int *)(this + 4);
      __s = (void *)piVar9[2];
      pvVar6 = (void *)piVar9[3];
    }
    iVar8 = iVar8 + __n;
    piVar9[2] = (int)((int)__s + __n);
    param_1 = param_1 + __n;
    *(int *)(this + 4) = iVar8;
    if (pvVar6 <= (void *)((int)__s + __n)) break;
    uVar1 = (uint)*(byte *)((int)__s + __n);
  } while( true );
  uVar1 = (**(code **)(*piVar9 + 0x24))(piVar9);
  goto LAB_0029943a;
}
