// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00425ef2
// 地址：0x425ef2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00425ef2(int param_1)

{
  int iVar1;

  thunk_EXT_FUN_b4031008();
  if ((((*(char *)(*(int *)(param_1 + 0x164) + 0x1d) != '\0') && (*(byte *)(param_1 + 0x1f2) < 0x17)
       ) && (iVar1 = (uint)*(byte *)(param_1 + 0x1f2) * 8, *(int *)(&DAT_0c480001 + iVar1) != 0)) &&
     ((&DAT_0c480005)[iVar1] == '\x03')) {
    *(undefined1 *)(param_1 + 0x1e8) = 0;
  }
  return;
}
