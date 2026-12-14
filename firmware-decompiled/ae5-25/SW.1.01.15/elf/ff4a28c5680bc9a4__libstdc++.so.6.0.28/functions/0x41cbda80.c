// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、std::__facet_shims::__money_get<wchar_t>、std::__throw_logic_error、std::wstring::wstring、std::wstring::swap，使用字符串 "uninitialized __any_string"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41cbda80
// 地址：0x41cbda80
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cbdb54) */

undefined4 *
FUN_41cbda80(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8,int *param_9
            ,wstring *param_10)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  allocator aaStack_48 [4];
  int local_44;
  int local_40;
  wchar_t *local_3c;
  uint local_38;
  code *local_24;

  local_24 = (code *)0x0;
  local_44 = 0;
  local_50 = param_3;
  local_4c = param_4;
  std::__facet_shims::__money_get<wchar_t>
            (&local_58,0,*(undefined4 *)(param_2 + 8),param_3,param_4,param_5,param_6,param_7,
             param_8,&local_44,0,&local_3c);
  local_50 = local_58;
  local_4c = uStack_54;
  if (local_44 == 0) {
    if (local_24 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("uninitialized __any_string");
    }
    std::wstring::wstring((wstring *)&local_40,local_3c,local_38,aaStack_48);
    std::wstring::swap(param_10,(wstring *)&local_40);
    if ((allocator *)(local_40 + -0xc) != (allocator *)std::wstring::_Rep::_S_empty_rep_storage) {
      piVar2 = (int *)(local_40 + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 < 1) {
        std::wstring::_Rep::_M_destroy((allocator *)(local_40 + -0xc));
      }
    }
  }
  else {
    *param_9 = local_44;
  }
  *param_1 = local_50;
  param_1[1] = local_4c;
  if (local_24 != (code *)0x0) {
    (*local_24)(&local_3c);
  }
  return param_1;
}
