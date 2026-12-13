// 功能：功能未能确认；可见对 disableIRQinterrupts、page_evictable 的调用。
// 名称：putback_lru_page
// 地址：0xc046e18c
// 组件：Linux
// 反编译器：Ghidra 12.2

void putback_lru_page(uint *param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  char in_OV;
  byte in_Q;
  uint in_cpsr;

  while( true ) {
    uVar6 = param_1[5];
    iVar3 = uVar6 << 0x1f;
    if (iVar3 < 0) {
      puVar4 = (uint *)(uVar6 - 1);
    }
    else {
      puVar4 = param_1;
    }
    bVar1 = (iVar3 < 0) << 4 | (iVar3 == 0) << 3 | ((uVar6 & 2) != 0) << 2 | in_OV << 1 | in_Q;
    disableIRQinterrupts();
    *puVar4 = *puVar4 & 0xfff7ffff;
    uVar6 = in_cpsr & 0xffffff00;
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
    iVar3 = page_evictable(param_1,(uint)bVar1 << 0x1b);
    if (iVar3 != 0) break;
    add_page_to_unevictable_list(param_1);
    iVar3 = page_evictable(param_1);
    if ((iVar3 == 0) || (iVar3 = isolate_lru_page(param_1), iVar3 != 0)) goto LAB_c046e210;
    if ((int)(param_1[5] << 0x1f) < 0) {
      puVar4 = (uint *)(param_1[5] - 1);
    }
    else {
      puVar4 = param_1;
    }
    puVar4 = puVar4 + 4;
    HintPreloadData(puVar4);
    do {
      ExclusiveAccess(puVar4);
      uVar5 = *puVar4;
      bVar2 = (bool)hasExclusiveAccess(puVar4);
    } while (!bVar2);
    *puVar4 = uVar5 - 1;
    in_OV = '\0';
    in_cpsr = uVar6;
    if (uVar5 - 1 == 0) {
      __put_page();
      in_cpsr = uVar6;
    }
  }
  lru_cache_add(param_1);
LAB_c046e210:
  if ((int)(param_1[5] << 0x1f) < 0) {
    param_1 = (uint *)(param_1[5] - 1);
  }
  puVar4 = param_1 + 4;
  HintPreloadData(puVar4);
  do {
    ExclusiveAccess(puVar4);
    uVar6 = *puVar4;
    bVar2 = (bool)hasExclusiveAccess(puVar4);
  } while (!bVar2);
  *puVar4 = uVar6 - 1;
  if (uVar6 - 1 == 0) {
    __put_page(param_1);
    return;
  }
  return;
}
