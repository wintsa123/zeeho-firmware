// 功能：功能未能确认；可见将 0x100 写入 param_2 偏移 4 处的操作。
// 名称：qdisc_class_hash_remove
// 地址：0xc063e708
// 组件：Linux
// 反编译器：Ghidra 12.2

void qdisc_class_hash_remove(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 4);
  piVar1 = *(int **)(param_2 + 8);
  *piVar1 = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 4) = piVar1;
  }
  *(undefined4 *)(param_2 + 4) = 0x100;
  *(undefined4 *)(param_2 + 8) = 0x200;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  return;
}
