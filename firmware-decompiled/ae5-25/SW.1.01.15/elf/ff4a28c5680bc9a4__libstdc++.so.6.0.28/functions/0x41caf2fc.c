// 功能：实现 getline：处理相关业务逻辑；调用 std::wistream::getline、sentry::sentry、wmemchr、wmemcpy、wios::clear，操作全局量 LAB_41caf324、LAB_41caf4ca，根据条件分支处理，包含循环遍历。
// 名称：getline
// 地址：0x41caf2fc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistream::getline(wchar_t*, int, wchar_t) */

wistream * __thiscall
std::wistream::getline(wistream *this,wchar_t *param_1,int param_2,wchar_t param_3)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  wchar_t *pwVar8;
  size_t __n;
  wchar_t *__s;
  int *piVar9;
  wchar_t *__s1;
  sentry local_2c [8];

  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(local_2c,this,true);
  __s1 = param_1;
  if (local_2c[0] == (sentry)0x0) {
joined_r0x41caf356:
    if (param_2 < 1) {
      iVar6 = *(int *)(this + 4);
    }
    else {
LAB_41caf324:
      *__s1 = L'\0';
      iVar6 = *(int *)(this + 4);
    }
joined_r0x41caf360:
    if (iVar6 != 0) {
      return this;
    }
    uVar7 = 4;
  }
  else {
    piVar9 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c);
    if ((wchar_t *)piVar9[2] < (wchar_t *)piVar9[3]) {
      wVar1 = *(wchar_t *)piVar9[2];
    }
    else {
      wVar1 = (**(code **)(*piVar9 + 0x24))(piVar9);
    }
    iVar3 = *(int *)(this + 4);
    iVar6 = iVar3 + 1;
    if (iVar6 < param_2) {
      if (wVar1 == L'\xffffffff') {
        if (0 < param_2) {
LAB_41caf4ca:
          *param_1 = L'\0';
          if (*(int *)(this + 4) == 0) {
            uVar7 = 6;
          }
          else {
            uVar7 = 2;
          }
          goto LAB_41caf330;
        }
        uVar7 = 2;
      }
      else {
        do {
          if (wVar1 == param_3) goto LAB_41caf486;
          pwVar8 = (wchar_t *)piVar9[3];
          __s = (wchar_t *)piVar9[2];
          sVar4 = (param_2 - iVar3) - 1;
          __n = (int)pwVar8 - (int)__s >> 2;
          if ((int)sVar4 <= (int)__n) {
            __n = sVar4;
          }
          if ((int)__n < 2) {
            param_1 = __s1 + 1;
            *__s1 = wVar1;
            *(int *)(this + 4) = *(int *)(this + 4) + 1;
            if (__s < pwVar8) {
              wVar1 = *__s;
              piVar9[2] = (int)(__s + 1);
            }
            else {
              wVar1 = (**(code **)(*piVar9 + 0x28))(piVar9);
            }
            if (wVar1 == L'\xffffffff') break;
            if ((wchar_t *)piVar9[2] < (wchar_t *)piVar9[3]) {
              wVar1 = *(wchar_t *)piVar9[2];
            }
            else {
              wVar1 = (**(code **)(*piVar9 + 0x24))(piVar9);
            }
LAB_41caf416:
            iVar3 = *(int *)(this + 4);
          }
          else {
            pwVar2 = wmemchr(__s,param_3,__n);
            if ((pwVar2 == (wchar_t *)0x0) || (__n = (int)pwVar2 - (int)__s >> 2, __n != 0)) {
              wmemcpy(__s1,__s,__n);
              __s = (wchar_t *)piVar9[2];
              pwVar8 = (wchar_t *)piVar9[3];
              iVar3 = *(int *)(this + 4);
            }
            iVar3 = iVar3 + __n;
            param_1 = __s1 + __n;
            piVar9[2] = (int)(__s + __n);
            *(int *)(this + 4) = iVar3;
            if (pwVar8 <= __s + __n) {
              wVar1 = (**(code **)(*piVar9 + 0x24))(piVar9);
              goto LAB_41caf416;
            }
            wVar1 = __s[__n];
          }
          iVar6 = iVar3 + 1;
          if (param_2 <= iVar6) goto LAB_41caf420;
          __s1 = param_1;
        } while (wVar1 != L'\xffffffff');
        if (param_2 < 1) {
          iVar3 = *(int *)(this + 4);
        }
        else {
          *param_1 = L'\0';
          iVar3 = *(int *)(this + 4);
        }
        uVar7 = 2;
      }
    }
    else {
LAB_41caf420:
      if (wVar1 == L'\xffffffff') {
        if (0 < param_2) goto LAB_41caf4ca;
        uVar7 = 2;
      }
      else {
        __s1 = param_1;
        if (wVar1 == param_3) {
LAB_41caf486:
          uVar5 = piVar9[2];
          uVar7 = piVar9[3];
          *(int *)(this + 4) = iVar6;
          if (uVar7 <= uVar5) {
            (**(code **)(*piVar9 + 0x28))(piVar9);
            goto joined_r0x41caf356;
          }
          piVar9[2] = uVar5 + 4;
          if (0 < param_2) goto LAB_41caf324;
          goto joined_r0x41caf360;
        }
        if (0 < param_2) {
          uVar7 = 4;
          *param_1 = L'\0';
          goto LAB_41caf330;
        }
        uVar7 = 4;
      }
    }
    if (iVar3 == 0) {
      uVar7 = uVar7 | 4;
    }
  }
LAB_41caf330:
  wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
              *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | uVar7);
  return this;
}
