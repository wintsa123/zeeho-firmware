// 功能：从父 fragment 哈希链表摘除 config_item 并调用 config_item_put 释放引用。
// 名称：unlink_obj
// 地址：0xc04cfea8
// 组件：Linux
// 反编译器：Ghidra 12.2

void unlink_obj(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 == 0) {
    return;
  }
  piVar2 = *(int **)(param_1 + 0x20);
  iVar3 = *(int *)(param_1 + 0x1c);
  *(int **)(iVar3 + 4) = piVar2;
  *piVar2 = iVar3;
  *(int *)(param_1 + 0x1c) = param_1 + 0x1c;
  *(int *)(param_1 + 0x20) = param_1 + 0x1c;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  config_item_put();
  config_item_put(iVar1);
  return;
}
