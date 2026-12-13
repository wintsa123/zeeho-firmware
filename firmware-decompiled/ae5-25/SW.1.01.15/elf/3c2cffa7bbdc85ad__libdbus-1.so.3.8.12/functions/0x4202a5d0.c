// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x2c 处的操作。
// 名称：FUN_4202a5d0
// 地址：0x4202a5d0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202a5d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  *param_5 = *(undefined4 *)(param_1 + 0x30);
  *param_6 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  *(undefined4 *)(param_1 + 0x30) = param_3;
  *(undefined4 *)(param_1 + 0x34) = param_4;
  return;
}
