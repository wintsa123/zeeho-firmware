// 功能：实现 do_compare：检查条件或比较数据并返回判断结果；调用 std::wstring::_S_construct<wchar_t_const*>、_M_compare、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB_41d0b924，根据条件分支处理，包含循环遍历。
// 名称：do_compare
// 地址：0x41d0b89c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x41d0b8b6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::collate<wchar_t>::do_compare(wchar_t const*, wchar_t const*, wchar_t const*, wchar_t const*)
   const */

int __thiscall
std::collate<wchar_t>::do_compare
          (collate<wchar_t> *this,wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,
          wchar_t *param_4)

{
  bool bVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  size_t sVar4;
  int iVar5;
  wchar_t *pwVar6;
  allocator *paVar7;
  wchar_t wVar8;
  wchar_t wVar9;
  wchar_t *pwVar10;
  undefined **ppuVar11;
  undefined1 *puVar12;
  undefined1 auStack_2c [8];

  puVar12 = auStack_2c;
  pwVar2 = std::wstring::_S_construct<wchar_t_const*>(this,param_2,auStack_2c,0);
  ppuVar11 = &__DT_PLTGOT;
  pwVar3 = std::wstring::_S_construct<wchar_t_const*>
                     (pwVar2,param_4,auStack_2c,0,&__DT_PLTGOT,puVar12);
  wVar8 = pwVar2[-3];
  wVar9 = pwVar3[-3];
  pwVar6 = pwVar3;
  pwVar10 = pwVar2;
  do {
    iVar5 = _M_compare(this,pwVar10,pwVar6);
    if (iVar5 != 0) {
LAB_41d0b924:
      paVar7 = (allocator *)ppuVar11[0x633];
      if ((allocator *)(pwVar3 + -3) != paVar7) {
        if (ppuVar11[0x6bf] == (undefined *)0x0) {
          wVar8 = pwVar3[-1];
          pwVar3[-1] = wVar8 + L'\xffffffff';
        }
        else {
          pwVar6 = pwVar3 + -1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(pwVar6);
            wVar8 = *pwVar6;
            bVar1 = (bool)hasExclusiveAccess(pwVar6);
          } while (!bVar1);
          *pwVar6 = wVar8 + L'\xffffffff';
          DataMemoryBarrier(0x1b);
        }
        if (wVar8 < L'\x01') {
          std::wstring::_Rep::_M_destroy((allocator *)(pwVar3 + -3));
        }
      }
      if ((allocator *)(pwVar2 + -3) != paVar7) {
        if (ppuVar11[0x6bf] == (undefined *)0x0) {
          wVar8 = pwVar2[-1];
          pwVar2[-1] = wVar8 + L'\xffffffff';
        }
        else {
          pwVar6 = pwVar2 + -1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(pwVar6);
            wVar8 = *pwVar6;
            bVar1 = (bool)hasExclusiveAccess(pwVar6);
          } while (!bVar1);
          *pwVar6 = wVar8 + L'\xffffffff';
          DataMemoryBarrier(0x1b);
        }
        if (wVar8 < L'\x01') {
          std::wstring::_Rep::_M_destroy((allocator *)(pwVar2 + -3));
        }
      }
      return iVar5;
    }
    sVar4 = wcslen(pwVar10);
    pwVar10 = pwVar10 + sVar4;
    sVar4 = wcslen(pwVar6);
    pwVar6 = pwVar6 + sVar4;
    if (pwVar2 + wVar8 == pwVar10 && pwVar3 + wVar9 == pwVar6) goto LAB_41d0b924;
    if (pwVar2 + wVar8 == pwVar10) {
      iVar5 = -1;
      goto LAB_41d0b924;
    }
    if (pwVar3 + wVar9 == pwVar6) {
      iVar5 = 1;
      goto LAB_41d0b924;
    }
    pwVar10 = pwVar10 + 1;
    pwVar6 = pwVar6 + 1;
  } while( true );
}
