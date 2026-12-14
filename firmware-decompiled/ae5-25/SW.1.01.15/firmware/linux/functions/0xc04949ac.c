// 功能：super shrinker 扫描回调：按目标对象数确定 dentry/inode 扫描量，调用 prune_dcache_sb/prune_icache_sb 回收，并用 trylock_super 保护，处理 free_cached_objects
// 名称：super_cache_scan
// 地址：0xc04949ac
// 组件：Linux
// 反编译器：Ghidra 12.2

int super_cache_scan(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  undefined8 uVar10;
  int iStack_2c;

  if (-1 < *param_2 << 0x18) {
    return -1;
  }
  iVar9 = param_1 + -0x284;
  iVar1 = trylock_super(iVar9);
  if (iVar1 == 0) {
    return -1;
  }
  pcVar8 = *(code **)(*(int *)(param_1 + -0x260) + 0x50);
  if (pcVar8 == (code *)0x0) {
    iVar1 = 1;
    iStack_2c = 0;
  }
  else {
    iStack_2c = (*pcVar8)(iVar9,param_2);
    iVar1 = iStack_2c + 1;
  }
  iVar2 = list_lru_count_one(param_1 + 0x38,param_2[2],param_2[3]);
  iVar3 = list_lru_count_one(param_1 + 0x34,param_2[2],param_2[3]);
  iVar1 = iVar2 + iVar3 + iVar1;
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  uVar10 = __aeabi_uidivmod(param_2[1],iVar1);
  iVar7 = (int)((ulonglong)uVar10 >> 0x20);
  iVar4 = (int)uVar10;
  iVar5 = __udivsi3(iStack_2c * iVar7,iVar1);
  iVar5 = iStack_2c * iVar4 + iVar5;
  iVar6 = __udivsi3(iVar3 * iVar7,iVar1);
  param_2[1] = iVar3 * iVar4 + iVar6 + 1;
  iVar3 = prune_dcache_sb(iVar9,param_2);
  iVar1 = __udivsi3(iVar2 * iVar7,iVar1);
  param_2[1] = iVar2 * iVar4 + iVar1 + 1;
  iVar1 = prune_icache_sb(iVar9,param_2);
  iVar3 = iVar3 + iVar1;
  if (iVar5 != 0) {
    param_2[1] = iVar5 + 1;
    iVar1 = (**(code **)(*(int *)(param_1 + -0x260) + 0x54))(iVar9,param_2);
    iVar3 = iVar3 + iVar1;
  }
  up_read(param_1 + -0x240);
  return iVar3;
}
