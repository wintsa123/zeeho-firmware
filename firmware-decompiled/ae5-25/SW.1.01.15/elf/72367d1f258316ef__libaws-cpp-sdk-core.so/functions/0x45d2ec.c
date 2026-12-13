// 功能：功能未能确认；可见对 aws_cache_get_element_count、aws_lru_cache_use_lru_element 的调用。
// 名称：FUN_0045d2ec
// 地址：0x45d2ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045d2ec(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  uint local_1c;
  uint local_18;
  uint local_14;

  uVar9 = FUN_0045d2bc(param_1[1]);
  uVar7 = (uint)((ulonglong)uVar9 >> 0x20);
  uVar1 = aws_cache_get_element_count(param_2);
  local_14 = 0;
  local_18 = 0;
  while ((local_18 < uVar1 && (local_14 < uVar1 - 1))) {
    iVar3 = aws_lru_cache_use_lru_element(param_2);
    bVar8 = uVar7 <= *(uint *)(iVar3 + 0x14);
    if (*(uint *)(iVar3 + 0x14) == uVar7) {
      bVar8 = (uint)uVar9 <= *(uint *)(iVar3 + 0x10);
    }
    if (!bVar8) {
      piVar4 = (int *)aws_logger_get();
      if ((piVar4 != (int *)0x0) && (uVar2 = (**(code **)(*piVar4 + 4))(piVar4,0x406), 4 < uVar2)) {
        (**(code **)*piVar4)
                  (piVar4,5,0x406,"static: purging expired record %s for %s",*(int *)(iVar3 + 8) + 8
                   ,*(int *)(iVar3 + 4) + 8);
      }
      local_14 = local_14 + 1;
      aws_cache_remove(param_2,*(undefined4 *)(iVar3 + 8));
    }
    local_18 = local_18 + 1;
  }
  iVar3 = aws_cache_get_element_count(param_2);
  piVar4 = (int *)aws_logger_get();
  if ((piVar4 != (int *)0x0) && (uVar1 = (**(code **)(*piVar4 + 4))(piVar4,0x406), 5 < uVar1)) {
    (**(code **)*piVar4)(piVar4,6,0x406,"static: remaining record count for host %d",iVar3);
  }
  if (iVar3 == 0) {
    uVar1 = aws_cache_get_element_count(param_3);
    for (local_1c = 0; local_1c < uVar1; local_1c = local_1c + 1) {
      iVar3 = aws_lru_cache_use_lru_element(param_3);
      bVar8 = *(uint *)(iVar3 + 0x14) <= uVar7;
      if (uVar7 == *(uint *)(iVar3 + 0x14)) {
        bVar8 = *(uint *)(iVar3 + 0x10) <= (uint)uVar9;
      }
      if ((!bVar8) && (iVar5 = aws_mem_calloc(*param_1,1,0x30), iVar5 != 0)) {
        iVar6 = aws_host_address_cache_entry_copy(iVar3,iVar5);
        if ((iVar6 == 0) &&
           (iVar6 = aws_cache_put(param_2,*(undefined4 *)(iVar5 + 8),iVar5), iVar6 == 0)) {
          FUN_0045d22a(iVar3,param_1 + 0x31);
          piVar4 = (int *)aws_logger_get();
          if ((piVar4 != (int *)0x0) &&
             (uVar1 = (**(code **)(*piVar4 + 4))(piVar4,0x406), 3 < uVar1)) {
            (**(code **)*piVar4)
                      (piVar4,4,0x406,"static: promoting spotty record %s for %s back to good list",
                       *(int *)(iVar3 + 8) + 8,*(int *)(iVar3 + 4) + 8);
          }
          aws_cache_remove(param_3,*(undefined4 *)(iVar3 + 8));
          return;
        }
        aws_host_address_clean_up(iVar5);
        aws_mem_release(*param_1,iVar5);
      }
    }
  }
  return;
}
