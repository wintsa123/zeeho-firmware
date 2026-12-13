// 功能：功能未能确认；可见对 page_mapping、software_udf 的调用。
// 名称：__remove_mapping
// 地址：0xc046d5b4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __remove_mapping(int param_1,uint *param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;

  if ((int)(param_2[5] << 0x1f) < 0) {
    puVar5 = (uint *)(param_2[5] - 1);
  }
  else {
    puVar5 = param_2;
  }
  if (((~*puVar5 & 1) != 0) || (iVar3 = page_mapping(param_2), param_1 != iVar3)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)software_udf(2,0xc046d68e);
    (*pcVar6)();
  }
  disableIRQinterrupts();
  puVar5 = param_2 + 4;
  HintPreloadData(puVar5);
  do {
    ExclusiveAccess(puVar5);
    uVar8 = *puVar5;
    bVar2 = false;
    if (uVar8 == 2) {
      bVar1 = (bool)hasExclusiveAccess(puVar5);
      bVar2 = true;
      if (bVar1) {
        bVar2 = false;
        *puVar5 = 0;
      }
    }
  } while (bVar2);
  if (uVar8 != 2) {
    return 0;
  }
  if ((int)(param_2[5] << 0x1f) < 0) {
    puVar5 = (uint *)(param_2[5] - 1);
  }
  else {
    puVar5 = param_2;
  }
  if ((int)(*puVar5 << 0x1b) < 0) {
    param_2[4] = 2;
    return 0;
  }
  uVar8 = *param_2;
  if ((int)(uVar8 << 0x10) < 0) {
    uVar7 = param_2[7];
    __delete_from_swap_cache(param_2);
    swapcache_free(uVar7);
    return (uVar8 & 0xffff) >> 0xf;
  }
  pcVar6 = *(code **)(*(int *)(param_1 + 0x2c) + 0x28);
  if (param_3 != 0) {
    if ((int)(param_2[5] << 0x1f) < 0) {
      puVar5 = (uint *)(param_2[5] - 1);
    }
    else {
      puVar5 = param_2;
    }
    uVar4 = 0;
    if ((~(*puVar5 >> 0x12) & 1) == 0) goto LAB_c046d650;
    if (-1 < *(int *)(param_1 + 0x30) << 0x1b) {
      uVar4 = workingset_eviction(param_1,param_2);
      goto LAB_c046d650;
    }
  }
  uVar4 = 0;
LAB_c046d650:
  __delete_from_page_cache(param_2,uVar4);
  if (pcVar6 == (code *)0x0) {
    return 1;
  }
  (*pcVar6)(param_2);
  return 1;
}
