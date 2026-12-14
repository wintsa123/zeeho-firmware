// 功能：实现 ignore：处理相关业务逻辑；调用 std::wistream::ignore、sentry::sentry、wmemchr、wios::clear，操作全局量 LAB_00299d1c、LAB_00299db0，根据条件分支处理，包含循环遍历。
// 名称：ignore
// 地址：0x299c60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wistream::ignore(int, unsigned int) */

wistream * __thiscall std::wistream::ignore(wistream *this,int param_1,uint param_2)

{
  wchar_t wVar1;
  size_t sVar2;
  wchar_t *pwVar3;
  wistream *pwVar4;
  wchar_t *pwVar5;
  wchar_t *__s;
  int iVar6;
  size_t __n;
  int *piVar7;
  sentry sVar8;
  sentry local_2c [8];

  if (param_2 == 0xffffffff) {
    pwVar4 = (wistream *)ignore(this,param_1);
    return pwVar4;
  }
  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(local_2c,this,true);
  if (param_1 < 1) {
    return this;
  }
  if (local_2c[0] == (sentry)0x0) {
    return this;
  }
  piVar7 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c);
  if ((wchar_t *)piVar7[2] < (wchar_t *)piVar7[3]) {
    wVar1 = *(wchar_t *)piVar7[2];
  }
  else {
    wVar1 = (**(code **)(*piVar7 + 0x24))(piVar7);
  }
  iVar6 = *(int *)(this + 4);
  sVar8 = (sentry)0x0;
  do {
    while (iVar6 < param_1) {
      if (wVar1 == L'\xffffffff') {
LAB_00299d1c:
        if (param_1 == 0x7fffffff) goto LAB_00299db0;
        if (sVar8 != (sentry)0x0) {
          *(undefined4 *)(this + 4) = 0x7fffffff;
        }
        goto LAB_00299d2c;
      }
      if (wVar1 == param_2) {
        if (param_1 == 0x7fffffff) {
          if (sVar8 == (sentry)0x0) goto LAB_00299d76;
          goto LAB_00299d5e;
        }
        if (sVar8 != (sentry)0x0) goto LAB_00299d5e;
        goto LAB_00299d6c;
      }
      pwVar5 = (wchar_t *)piVar7[3];
      __s = (wchar_t *)piVar7[2];
      sVar2 = (int)pwVar5 - (int)__s >> 2;
      __n = param_1 - iVar6;
      if ((int)sVar2 <= param_1 - iVar6) {
        __n = sVar2;
      }
      if ((int)__n < 2) {
        *(int *)(this + 4) = iVar6 + 1;
        if (__s < pwVar5) {
          wVar1 = *__s;
          piVar7[2] = (int)(__s + 1);
        }
        else {
          wVar1 = (**(code **)(*piVar7 + 0x28))(piVar7);
        }
        if (wVar1 == L'\xffffffff') goto LAB_00299d1c;
        if ((wchar_t *)piVar7[3] <= (wchar_t *)piVar7[2]) goto LAB_00299dbe;
        wVar1 = *(wchar_t *)piVar7[2];
        iVar6 = *(int *)(this + 4);
      }
      else {
        pwVar3 = wmemchr(__s,param_2,__n);
        if (pwVar3 != (wchar_t *)0x0) {
          __n = (int)pwVar3 - (int)__s >> 2;
        }
        iVar6 = iVar6 + __n;
        piVar7[2] = (int)(__s + __n);
        *(int *)(this + 4) = iVar6;
        if (__s + __n < pwVar5) {
          wVar1 = __s[__n];
        }
        else {
LAB_00299dbe:
          wVar1 = (**(code **)(*piVar7 + 0x24))(piVar7);
          iVar6 = *(int *)(this + 4);
        }
      }
    }
    if (param_1 != 0x7fffffff) {
      if (sVar8 != (sentry)0x0) goto LAB_00299d5e;
      goto LAB_00299d64;
    }
    if (wVar1 == L'\xffffffff') {
LAB_00299db0:
      if (sVar8 != (sentry)0x0) {
        *(undefined4 *)(this + 4) = 0x7fffffff;
      }
      goto LAB_00299d2c;
    }
    if (wVar1 == param_2) {
      if (sVar8 != (sentry)0x0) {
LAB_00299d5e:
        *(undefined4 *)(this + 4) = 0x7fffffff;
LAB_00299d64:
        if (wVar1 == L'\xffffffff') {
LAB_00299d2c:
          wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
                      *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 2);
          return this;
        }
        if (param_2 != wVar1) {
          return this;
        }
LAB_00299d6c:
        iVar6 = *(int *)(this + 4);
      }
      if (iVar6 != 0x7fffffff) {
LAB_00299d76:
        *(int *)(this + 4) = iVar6 + 1;
      }
      if ((uint)piVar7[2] < (uint)piVar7[3]) {
        piVar7[2] = piVar7[2] + 4;
      }
      else {
        (**(code **)(*piVar7 + 0x28))(piVar7);
      }
      return this;
    }
    *(undefined4 *)(this + 4) = 0x80000000;
    iVar6 = -0x80000000;
    sVar8 = local_2c[0];
  } while( true );
}
