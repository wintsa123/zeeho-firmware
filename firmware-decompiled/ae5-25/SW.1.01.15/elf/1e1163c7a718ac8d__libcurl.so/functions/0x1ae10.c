// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：FUN_0001ae10
// 地址：0x1ae10
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001ae10(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0001cca4();
    FUN_0001cab0(param_1 + 4,param_2);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  return;
}
