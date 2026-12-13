// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x38 处的操作。
// 名称：FUN_4202a620
// 地址：0x4202a620
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202a620(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  *param_5 = *(undefined4 *)(param_1 + 0x3c);
  *param_6 = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x38) = param_2;
  *(undefined4 *)(param_1 + 0x3c) = param_3;
  *(undefined4 *)(param_1 + 0x40) = param_4;
  return;
}
