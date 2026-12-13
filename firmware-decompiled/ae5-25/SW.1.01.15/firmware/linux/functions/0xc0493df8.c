// 功能：功能未能确认；可见对 list_lru_count_one 的调用。
// 名称：super_cache_count
// 地址：0xc0493df8
// 组件：Linux
// 反编译器：Ghidra 12.2

int super_cache_count(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;

  iVar1 = 0;
  if ((*(uint *)(param_1 + -0x250) & 0x20000000) != 0) {
    iVar1 = 0;
    if ((*(int *)(param_1 + -0x260) != 0) &&
       (pcVar5 = *(code **)(*(int *)(param_1 + -0x260) + 0x50), iVar1 = 0, pcVar5 != (code *)0x0)) {
      iVar1 = (*pcVar5)(param_1 + -0x284);
    }
    iVar2 = list_lru_count_one(param_1 + 0x34,*(undefined4 *)(param_2 + 8),
                               *(undefined4 *)(param_2 + 0xc));
    iVar3 = list_lru_count_one(param_1 + 0x38,*(undefined4 *)(param_2 + 8),
                               *(undefined4 *)(param_2 + 0xc));
    uVar4 = iVar3 + iVar2 + iVar1;
    iVar1 = (uVar4 / 100) * 100 + ((uVar4 % 100) * 100) / 100;
  }
  return iVar1;
}
