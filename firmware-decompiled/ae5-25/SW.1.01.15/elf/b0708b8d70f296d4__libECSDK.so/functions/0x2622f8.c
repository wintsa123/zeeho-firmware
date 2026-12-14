// 功能：实现 __numpunct_fill_cache<wchar_t>：构造异常对象并抛出异常；调用 block、std::__facet_shims::__numpunct_fill_cache<wchar_t>、operator_new__、std::string::copy、DataMemoryBarrier，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__numpunct_fill_cache<wchar_t>
// 地址：0x2622f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002624ae) */
/* WARNING: Removing unreachable block (ram,0x002624ba) */
/* WARNING: Removing unreachable block (ram,0x002624a2) */
/* void std::__facet_shims::__numpunct_fill_cache<wchar_t>(std::integral_constant<bool, false>,
   std::locale::facet const*, std::__numpunct_cache<wchar_t>*) */

void std::__facet_shims::__numpunct_fill_cache<wchar_t>(undefined4 param_1,int *param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  char *pcVar3;
  wchar_t *pwVar4;
  code *pcVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int local_24;

  uVar2 = (**(code **)(*param_2 + 8))(param_2);
  iVar6 = *param_2;
  *(undefined4 *)(param_3 + 0x24) = uVar2;
  uVar2 = (**(code **)(iVar6 + 0xc))(param_2);
  iVar6 = *param_2;
  *(undefined4 *)(param_3 + 0x28) = uVar2;
  *(undefined1 *)(param_3 + 0x124) = 1;
  pcVar5 = *(code **)(iVar6 + 0x10);
  *(undefined4 *)(param_3 + 8) = 0;
  *(undefined4 *)(param_3 + 0x14) = 0;
  *(undefined4 *)(param_3 + 0x1c) = 0;
  (*pcVar5)((string *)&local_24,param_2);
  uVar8 = *(uint *)(local_24 + -0xc);
  pcVar3 = operator_new__(uVar8 + 1);
  std::string::copy((string *)&local_24,pcVar3,uVar8,0);
  pcVar3[uVar8] = '\0';
  *(char **)(param_3 + 8) = pcVar3;
  *(uint *)(param_3 + 0xc) = uVar8;
  if ((allocator *)(local_24 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_24 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar6 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_24 + -0xc));
    }
  }
  (**(code **)(*param_2 + 0x14))((string *)&local_24,param_2);
  uVar8 = *(uint *)(local_24 + -0xc);
  if (0x1ffffffe < uVar8 + 1) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  pwVar4 = operator_new__((uVar8 + 1) * 4);
  std::wstring::copy((wstring *)&local_24,pwVar4,uVar8,0);
  pwVar4[uVar8] = L'\0';
  *(wchar_t **)(param_3 + 0x14) = pwVar4;
  *(uint *)(param_3 + 0x18) = uVar8;
  if ((allocator *)(local_24 + -0xc) != (allocator *)std::wstring::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_24 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar6 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 < 1) {
      std::wstring::_Rep::_M_destroy((allocator *)(local_24 + -0xc));
    }
  }
  (**(code **)(*param_2 + 0x18))((string *)&local_24,param_2);
  uVar8 = *(uint *)(local_24 + -0xc);
  if (0x1ffffffe < uVar8 + 1) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  pwVar4 = operator_new__((uVar8 + 1) * 4);
  std::wstring::copy((wstring *)&local_24,pwVar4,uVar8,0);
  *(wchar_t **)(param_3 + 0x1c) = pwVar4;
  *(uint *)(param_3 + 0x20) = uVar8;
  pwVar4[uVar8] = L'\0';
  if ((allocator *)(local_24 + -0xc) != (allocator *)std::wstring::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_24 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar6 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 < 1) {
      std::wstring::_Rep::_M_destroy((allocator *)(local_24 + -0xc));
    }
  }
  return;
}
