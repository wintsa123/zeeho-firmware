// 功能：遍历 config_group 的默认子组链表，逐个摘除并调用 config_item_put 释放。
// 名称：configfs_remove_default_groups
// 地址：0xc04cfe68
// 组件：Linux
// 反编译器：Ghidra 12.2

void configfs_remove_default_groups(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar2 = *(undefined4 **)(param_1 + 0x40);
  puVar1 = (undefined4 *)*puVar2;
  while ((undefined4 *)(param_1 + 0x40) != puVar2) {
    puVar3 = (undefined4 *)puVar2[1];
    puVar1[1] = puVar3;
    *puVar3 = puVar1;
    *puVar2 = 0x100;
    puVar2[1] = 0x200;
    config_item_put();
    puVar2 = puVar1;
    puVar1 = (undefined4 *)*puVar1;
  }
  return;
}
