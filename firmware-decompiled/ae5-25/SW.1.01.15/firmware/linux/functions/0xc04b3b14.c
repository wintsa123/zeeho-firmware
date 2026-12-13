// 功能：检查 disk_change。
// 名称：check_disk_change
// 地址：0xc04b3b14
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 check_disk_change(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;

  iVar4 = *(int *)(*(int *)(param_1 + 0x48) + 0x208);
  uVar1 = disk_clear_events(*(int *)(param_1 + 0x48),3,param_3,param_4,param_4);
  uVar2 = 0;
  if ((uVar1 & 1) != 0) {
    flush_disk(param_1,1);
    pcVar3 = *(code **)(iVar4 + 0x24);
    uVar2 = 1;
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(*(undefined4 *)(param_1 + 0x48));
      return 1;
    }
  }
  return uVar2;
}
