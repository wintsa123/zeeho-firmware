// 功能：功能未能确认；可见将 1 写入 DAT_00485c20 的操作。
// 名称：FUN_00297148
// 地址：0x297148
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00297148(int param_1)

{
  char cVar1;

  if (*(short *)(*(int *)(param_1 + 0x24) + 2) == 0) {
    cVar1 = *(char *)(*(int *)(param_1 + 0x24) + 4);
    if (cVar1 == '`' || cVar1 == 'D') {
      DAT_00485c20 = 1;
      return;
    }
    DAT_00485c20 = 0;
  }
  return;
}
