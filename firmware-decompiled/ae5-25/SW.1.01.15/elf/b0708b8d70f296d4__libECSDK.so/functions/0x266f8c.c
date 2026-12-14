// 功能：实现 getline：处理相关业务逻辑；调用 std::wistream::getline、__throw_bad_cast、sentry::sentry、wios::clear、wmemchr，操作全局量 LAB_00299b54、LAB_00299a40，根据条件分支处理，包含循环遍历。
// 名称：getline
// 地址：0x266f8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wistream::getline(wchar_t*, int) */

wistream * __thiscall std::wistream::getline(wistream *this,wchar_t *param_1,int param_2)

{
  int *piVar1;
  wchar_t __c;
  wchar_t wVar2;
  wchar_t *pwVar3;
  size_t sVar4;
  int iVar5;
  uint uVar6;
  wchar_t *pwVar7;
  size_t __n;
  wchar_t *__s;
  int iVar8;
  sentry asStack_2c [20];

  piVar1 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x80);
  if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  __c = (**(code **)(*piVar1 + 0x28))(piVar1,10);
  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(asStack_2c,this,true);
  if (asStack_2c[0] == (sentry)0x0) {
joined_r0x00299b4e:
    if (param_2 < 1) {
      iVar5 = *(int *)(this + 4);
LAB_00299b54:
      if (iVar5 != 0) {
        return this;
      }
    }
    else {
LAB_00299a40:
      *param_1 = L'\0';
      if (*(int *)(this + 4) != 0) {
        return this;
      }
    }
    uVar6 = 4;
LAB_00299a4c:
    wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
                *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | uVar6);
    return this;
  }
  piVar1 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c);
  if ((wchar_t *)piVar1[2] < (wchar_t *)piVar1[3]) {
    wVar2 = *(wchar_t *)piVar1[2];
  }
  else {
    wVar2 = (**(code **)(*piVar1 + 0x24))(piVar1);
  }
LAB_00299a7c:
  iVar8 = *(int *)(this + 4);
joined_r0x00299a84:
  do {
    iVar5 = iVar8 + 1;
    if (param_2 <= iVar5) {
      if (wVar2 == L'\xffffffff') {
        if (0 < param_2) {
          *param_1 = L'\0';
          if (*(int *)(this + 4) == 0) {
            uVar6 = 6;
          }
          else {
            uVar6 = 2;
          }
          goto LAB_00299a4c;
        }
        uVar6 = 2;
      }
      else {
        if (wVar2 == __c) {
          __s = (wchar_t *)piVar1[2];
          pwVar7 = (wchar_t *)piVar1[3];
          goto LAB_00299b96;
        }
        if (0 < param_2) {
          uVar6 = 4;
          *param_1 = L'\0';
          goto LAB_00299a4c;
        }
        uVar6 = 4;
      }
LAB_00299b86:
      if (iVar8 == 0) {
        uVar6 = uVar6 | 4;
      }
      goto LAB_00299a4c;
    }
    if (wVar2 == L'\xffffffff') {
LAB_00299b6c:
      if (param_2 < 1) {
        iVar8 = *(int *)(this + 4);
        uVar6 = 2;
      }
      else {
        *param_1 = L'\0';
        iVar8 = *(int *)(this + 4);
        uVar6 = 2;
      }
      goto LAB_00299b86;
    }
    __s = (wchar_t *)piVar1[2];
    pwVar7 = (wchar_t *)piVar1[3];
    if (wVar2 == __c) {
LAB_00299b96:
      *(int *)(this + 4) = iVar5;
      if (pwVar7 <= __s) {
        (**(code **)(*piVar1 + 0x28))(piVar1);
        goto joined_r0x00299b4e;
      }
      piVar1[2] = (int)(__s + 1);
      if (param_2 < 1) goto LAB_00299b54;
      goto LAB_00299a40;
    }
    __n = (int)pwVar7 - (int)__s >> 2;
    sVar4 = (param_2 - iVar8) - 1;
    if ((int)sVar4 <= (int)__n) {
      __n = sVar4;
    }
    if ((int)__n < 2) {
      *param_1 = wVar2;
      param_1 = param_1 + 1;
      *(int *)(this + 4) = *(int *)(this + 4) + 1;
      if (__s < pwVar7) {
        wVar2 = *__s;
        piVar1[2] = (int)(__s + 1);
      }
      else {
        wVar2 = (**(code **)(*piVar1 + 0x28))(piVar1);
      }
      if (wVar2 == L'\xffffffff') goto LAB_00299b6c;
      if ((wchar_t *)piVar1[3] <= (wchar_t *)piVar1[2]) {
        wVar2 = (**(code **)(*piVar1 + 0x24))(piVar1);
        goto LAB_00299a7c;
      }
      wVar2 = *(wchar_t *)piVar1[2];
      iVar8 = *(int *)(this + 4);
      goto joined_r0x00299a84;
    }
    pwVar3 = wmemchr(__s,__c,__n);
    if ((pwVar3 == (wchar_t *)0x0) || (__n = (int)pwVar3 - (int)__s >> 2, __n != 0)) {
      wmemcpy(param_1,__s,__n);
      iVar8 = *(int *)(this + 4);
      __s = (wchar_t *)piVar1[2];
      pwVar7 = (wchar_t *)piVar1[3];
    }
    iVar8 = iVar8 + __n;
    param_1 = param_1 + __n;
    piVar1[2] = (int)(__s + __n);
    *(int *)(this + 4) = iVar8;
    if (pwVar7 <= __s + __n) break;
    wVar2 = __s[__n];
  } while( true );
  wVar2 = (**(code **)(*piVar1 + 0x24))(piVar1);
  goto LAB_00299a7c;
}
