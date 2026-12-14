// 功能：实现 getline<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>：处理相关业务逻辑；调用 std::char_traits<wchar_t>, std::allocator<wchar_t> >、std::getline<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>、wistream::sentry::sentry、wstring::_M_mutate、wmemch…
// 名称：getline<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>
// 地址：0x41cb0608
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wistream& std::getline<wchar_t, std::char_traits<wchar_t>, std::allocator<wchar_t>
   >(std::wistream&, std::wstring&, wchar_t) */

wistream *
std::getline<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>
          (wistream *param_1,wstring *param_2,wchar_t param_3)

{
  wchar_t *pwVar1;
  size_t __n;
  uint uVar2;
  wchar_t *__s;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  wchar_t wVar7;
  sentry local_2c [8];

  wistream::sentry::sentry(local_2c,param_1,true);
  if (local_2c[0] != (sentry)0x0) {
    wstring::_M_mutate((wstring *)param_2,0,*(uint *)(*(int *)param_2 + -0xc),0);
    piVar5 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x7c);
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
          uVar2 = 6;
          if (uVar6 == 0) goto LAB_41cb062c;
          goto LAB_41cb079a;
        }
        if (param_3 == wVar7) goto LAB_41cb0744;
        __s = (wchar_t *)piVar5[2];
        __n = piVar5[3] - (int)__s >> 2;
        if ((int)(0xffffffe - uVar6) <= (int)__n) {
          __n = 0xffffffe - uVar6;
        }
        if ((int)__n < 2) break;
        pwVar1 = wmemchr(__s,param_3,__n);
        if (pwVar1 != (wchar_t *)0x0) {
          __n = (int)pwVar1 - (int)__s >> 2;
        }
        wstring::append((wstring *)param_2,__s,__n);
        iVar3 = piVar5[2];
        uVar6 = uVar6 + __n;
        uVar2 = iVar3 + __n * 4;
        piVar5[2] = uVar2;
        if (uVar2 < (uint)piVar5[3]) {
          wVar7 = *(wchar_t *)(iVar3 + __n * 4);
        }
        else {
          wVar7 = (**(code **)(*piVar5 + 0x24))(piVar5);
        }
LAB_41cb06b8:
        if (0xffffffd < uVar6) goto LAB_41cb073a;
      }
      iVar3 = *(int *)param_2;
      uVar2 = *(int *)(iVar3 + -0xc) + 1;
      if ((*(uint *)(iVar3 + -8) < uVar2) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar3 + -4))) {
        wstring::reserve((wstring *)param_2,uVar2);
      }
      iVar3 = *(int *)param_2;
      *(wchar_t *)(iVar3 + *(int *)(iVar3 + -0xc) * 4) = wVar7;
      if (iVar3 != 0x41d6af30) {
        *(undefined4 *)(iVar3 + -4) = 0;
        *(uint *)(iVar3 + -0xc) = uVar2;
        *(undefined4 *)(iVar3 + uVar2 * 4) = 0;
      }
      piVar4 = (int *)piVar5[2];
      uVar6 = uVar6 + 1;
      if (piVar4 < (int *)piVar5[3]) {
        iVar3 = *piVar4;
        piVar5[2] = (int)(piVar4 + 1);
      }
      else {
        iVar3 = (**(code **)(*piVar5 + 0x28))(piVar5);
      }
      if (iVar3 == -1) goto LAB_41cb079a;
      if ((wchar_t *)piVar5[3] <= (wchar_t *)piVar5[2]) {
        wVar7 = (**(code **)(*piVar5 + 0x24))(piVar5);
        goto LAB_41cb06b8;
      }
      wVar7 = *(wchar_t *)piVar5[2];
    } while (uVar6 < 0xffffffe);
LAB_41cb073a:
    if (wVar7 == L'\xffffffff') {
LAB_41cb079a:
      uVar2 = 2;
      goto LAB_41cb062c;
    }
    if (wVar7 == param_3) {
LAB_41cb0744:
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
  uVar2 = 4;
LAB_41cb062c:
  wios::clear((wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
              *(uint *)((wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | uVar2);
  return param_1;
}
