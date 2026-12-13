// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x29 处的操作。
// 名称：FUN_0005af6c
// 地址：0x5af6c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005af6c(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x28) == param_2) {
    return;
  }
  *(char *)(param_1 + 0x28) = (char)param_2;
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x29) = 1;
  }
  return;
}
