// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc 处的操作。
// 名称：FUN_0002e92c
// 地址：0x2e92c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002e92c(int param_1,int param_2)

{
  if ((param_2 == 0) || (*(int *)(param_1 + 4) == 0)) {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 1;
  }
  return;
}
