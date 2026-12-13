// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x40 处的操作。
// 名称：gzclearerr
// 地址：0x17640
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void gzclearerr(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x10) == 0x1c4f) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  else if (*(int *)(param_1 + 0x10) != 0x79b1) {
    return;
  }
  FUN_0001736c(param_1,0);
  return;
}
