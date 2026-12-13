// 功能：功能未能确认；FUSE的变更路径（fuse_change_entry_timeout），调用 time_to_jiffies_part_0。
// 名称：fuse_change_entry_timeout
// 地址：0xc04e1258
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_change_entry_timeout(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;

  if (*(int *)(param_2 + 0x20) == 0 &&
      (*(int *)(param_2 + 0x10) == 0 && *(int *)(param_2 + 0x14) == 0)) {
    puVar1 = *(undefined4 **)(param_1 + 100);
    *puVar1 = 0;
    puVar1[1] = 0;
    return;
  }
  uVar2 = time_to_jiffies_part_0();
  **(undefined8 **)(param_1 + 100) = uVar2;
  return;
}
