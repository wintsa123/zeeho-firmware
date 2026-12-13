// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00411792
// 地址：0x411792
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00411792(int param_1)

{
  undefined1 uVar1;

  uVar1 = *(undefined1 *)(param_1 + 0xa5);
  thunk_EXT_FUN_b4031006();
  if (*(char *)(param_1 + 0xa4) == '\0') {
    *(undefined1 *)(param_1 + 0x79) = uVar1;
    return;
  }
  if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') {
    *(undefined1 *)(param_1 + 0xa5) = uVar1;
    *(undefined1 *)(param_1 + 0x79) = 0xff;
  }
  return;
}
