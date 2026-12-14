// 功能：实现 getline<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>：处理相关业务逻辑；调用 std::char_traits<wchar_t>, std::allocator<wchar_t> >、std::getline<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>、__throw_bad_cast、wistream::sentry::sentry、wstring:…
// 名称：getline<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>
// 地址：0x41ccff1c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wistream& std::getline<wchar_t, std::char_traits<wchar_t>, std::allocator<wchar_t>
   >(std::wistream&, std::wstring&) */

wistream *
std::getline<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>
          (wistream *param_1,wstring *param_2)

{
  wchar_t *pwVar1;
  size_t __n;
  int *piVar2;
  wchar_t __c;
  uint uVar3;
  wchar_t *__s;
  int iVar4;
  int *piVar5;
  uint uVar6;
  wchar_t wVar7;
  sentry asStack_2c [16];

  piVar2 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x80);
  if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  __c = (**(code **)(*piVar2 + 0x28))(piVar2,10);
  wistream::sentry::sentry(asStack_2c,param_1,true);
  if (asStack_2c[0] != (sentry)0x0) {
    wstring::_M_mutate(param_2,0,*(uint *)(*(int *)param_2 + -0xc),0);
    piVar2 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x7c);
    if ((wchar_t *)piVar2[2] < (wchar_t *)piVar2[3]) {
      wVar7 = *(wchar_t *)piVar2[2];
    }
    else {
      wVar7 = (**(code **)(*piVar2 + 0x24))(piVar2);
    }
    uVar6 = 0;
    do {
      while( true ) {
        if (wVar7 == L'\xffffffff') {
          uVar3 = 6;
          if (uVar6 == 0) goto LAB_41cb062c;
          goto LAB_41cb079a;
        }
        if (__c == wVar7) goto LAB_41cb0744;
        __s = (wchar_t *)piVar2[2];
        __n = piVar2[3] - (int)__s >> 2;
        if ((int)(0xffffffe - uVar6) <= (int)__n) {
          __n = 0xffffffe - uVar6;
        }
        if ((int)__n < 2) break;
        pwVar1 = wmemchr(__s,__c,__n);
        if (pwVar1 != (wchar_t *)0x0) {
          __n = (int)pwVar1 - (int)__s >> 2;
        }
        wstring::append(param_2,__s,__n);
        iVar4 = piVar2[2];
        uVar6 = uVar6 + __n;
        uVar3 = iVar4 + __n * 4;
        piVar2[2] = uVar3;
        if (uVar3 < (uint)piVar2[3]) {
          wVar7 = *(wchar_t *)(iVar4 + __n * 4);
        }
        else {
          wVar7 = (**(code **)(*piVar2 + 0x24))(piVar2);
        }
LAB_41cb06b8:
        if (0xffffffd < uVar6) goto LAB_41cb073a;
      }
      iVar4 = *(int *)param_2;
      uVar3 = *(int *)(iVar4 + -0xc) + 1;
      if ((*(uint *)(iVar4 + -8) < uVar3) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar4 + -4))) {
        wstring::reserve(param_2,uVar3);
      }
      iVar4 = *(int *)param_2;
      *(wchar_t *)(iVar4 + *(int *)(iVar4 + -0xc) * 4) = wVar7;
      if (iVar4 != 0x41d6af30) {
        *(undefined4 *)(iVar4 + -4) = 0;
        *(uint *)(iVar4 + -0xc) = uVar3;
        *(undefined4 *)(iVar4 + uVar3 * 4) = 0;
      }
      piVar5 = (int *)piVar2[2];
      uVar6 = uVar6 + 1;
      if (piVar5 < (int *)piVar2[3]) {
        iVar4 = *piVar5;
        piVar2[2] = (int)(piVar5 + 1);
      }
      else {
        iVar4 = (**(code **)(*piVar2 + 0x28))(piVar2);
      }
      if (iVar4 == -1) goto LAB_41cb079a;
      if ((wchar_t *)piVar2[3] <= (wchar_t *)piVar2[2]) {
        wVar7 = (**(code **)(*piVar2 + 0x24))(piVar2);
        goto LAB_41cb06b8;
      }
      wVar7 = *(wchar_t *)piVar2[2];
    } while (uVar6 < 0xffffffe);
LAB_41cb073a:
    if (wVar7 == L'\xffffffff') {
LAB_41cb079a:
      uVar3 = 2;
      goto LAB_41cb062c;
    }
    if (wVar7 == __c) {
LAB_41cb0744:
      if ((uint)piVar2[2] < (uint)piVar2[3]) {
        piVar2[2] = piVar2[2] + 4;
      }
      else {
        (**(code **)(*piVar2 + 0x28))(piVar2);
      }
      if (uVar6 != 0xffffffff) {
        return param_1;
      }
    }
  }
  uVar3 = 4;
LAB_41cb062c:
  wios::clear((wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
              *(uint *)((wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | uVar3);
  return param_1;
}
