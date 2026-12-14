// 功能：实现 getline<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>：处理相关业务逻辑；调用 std::char_traits<wchar_t>, std::allocator<wchar_t> >、std::getline<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>、wistream::sentry::sentry、wmemchr、__throw_length_er…
// 名称：getline<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>
// 地址：0x41cafc00
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wistream& std::getline<wchar_t, std::char_traits<wchar_t>, std::allocator<wchar_t>
   >(std::wistream&, std::__cxx11::wstring&, wchar_t) */

wistream *
std::getline<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>
          (wistream *param_1,wstring *param_2,wchar_t param_3)

{
  size_t __n;
  wchar_t *pwVar1;
  int iVar2;
  wstring *pwVar3;
  uint uVar4;
  wchar_t *__s;
  int *piVar5;
  uint uVar6;
  wchar_t wVar7;
  uint uVar8;
  sentry local_2c [8];

  wistream::sentry::sentry(local_2c,param_1,true);
  if (local_2c[0] != (sentry)0x0) {
    iVar2 = *(int *)param_1;
    *(undefined4 *)(param_2 + 4) = 0;
    **(undefined4 **)param_2 = 0;
    piVar5 = *(int **)(param_1 + *(int *)(iVar2 + -0xc) + 0x7c);
    if ((wchar_t *)piVar5[2] < (wchar_t *)piVar5[3]) {
      wVar7 = *(wchar_t *)piVar5[2];
    }
    else {
      wVar7 = (**(code **)(*piVar5 + 0x24))(piVar5);
    }
    uVar6 = 0;
    do {
      while( true ) {
        if (wVar7 == L'\xffffffff') {
          uVar4 = 6;
          if (uVar6 != 0) goto LAB_41cafd6e;
          goto LAB_41cafc1e;
        }
        if (param_3 == wVar7) goto LAB_41cafd22;
        pwVar1 = (wchar_t *)piVar5[3];
        __s = (wchar_t *)piVar5[2];
        __n = (int)pwVar1 - (int)__s >> 2;
        if ((int)(0xfffffff - uVar6) <= (int)__n) {
          __n = 0xfffffff - uVar6;
        }
        if ((int)__n < 2) break;
        pwVar1 = wmemchr(__s,param_3,__n);
        if (pwVar1 != (wchar_t *)0x0) {
          __n = (int)pwVar1 - (int)__s >> 2;
        }
        if (0xfffffffU - *(int *)(param_2 + 4) < __n) {
                    /* WARNING: Subroutine does not return */
          __throw_length_error("basic_string::append");
        }
        __cxx11::wstring::_M_append(param_2,__s,__n);
        iVar2 = piVar5[2];
        uVar6 = uVar6 + __n;
        uVar4 = iVar2 + __n * 4;
        piVar5[2] = uVar4;
        if (uVar4 < (uint)piVar5[3]) {
          wVar7 = *(wchar_t *)(iVar2 + __n * 4);
        }
        else {
LAB_41cafd38:
          wVar7 = (**(code **)(*piVar5 + 0x24))(piVar5);
        }
        if (0xffffffe < uVar6) goto LAB_41cafd18;
      }
      pwVar3 = *(wstring **)param_2;
      uVar4 = *(uint *)(param_2 + 4);
      if (pwVar3 == param_2 + 8) {
        uVar8 = 3;
      }
      else {
        uVar8 = *(uint *)(param_2 + 8);
      }
      if (uVar8 < uVar4 + 1) {
        __cxx11::wstring::_M_mutate(param_2,uVar4,0,(wchar_t *)0x0,1);
        pwVar3 = *(wstring **)param_2;
        __s = (wchar_t *)piVar5[2];
        pwVar1 = (wchar_t *)piVar5[3];
      }
      *(wchar_t *)(pwVar3 + uVar4 * 4) = wVar7;
      uVar6 = uVar6 + 1;
      *(uint *)(param_2 + 4) = uVar4 + 1;
      *(undefined4 *)(pwVar3 + uVar4 * 4 + 4) = 0;
      if (__s < pwVar1) {
        wVar7 = *__s;
        piVar5[2] = (int)(__s + 1);
      }
      else {
        wVar7 = (**(code **)(*piVar5 + 0x28))(piVar5);
      }
      if (wVar7 == L'\xffffffff') goto LAB_41cafd6e;
      if ((wchar_t *)piVar5[3] <= (wchar_t *)piVar5[2]) goto LAB_41cafd38;
      wVar7 = *(wchar_t *)piVar5[2];
    } while (uVar6 < 0xfffffff);
LAB_41cafd18:
    if (wVar7 == L'\xffffffff') {
LAB_41cafd6e:
      uVar4 = 2;
      goto LAB_41cafc1e;
    }
    if (wVar7 == param_3) {
LAB_41cafd22:
      if ((uint)piVar5[2] < (uint)piVar5[3]) {
        piVar5[2] = piVar5[2] + 4;
      }
      else {
        (**(code **)(*piVar5 + 0x28))(piVar5);
      }
      if (uVar6 != 0xffffffff) {
        return param_1;
      }
    }
  }
  uVar4 = 4;
LAB_41cafc1e:
  wios::clear((wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
              *(uint *)((wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | uVar4);
  return param_1;
}
