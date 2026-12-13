// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 4 处的操作。
// 名称：FUN_000154b4
// 地址：0x154b4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_000154b4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  thunk_FUN_000185ac();
  FUN_000264a8(param_1 + 1);
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  *(undefined4 *)(param_1 + 0x10) = param_5;
  *(undefined4 *)(param_1 + 0x14) = param_6;
  *(undefined4 *)(param_1 + 0x18) = param_7;
  *(undefined4 *)(param_1 + 0x1c) = param_8;
  *(undefined4 *)(param_1 + 0x20) = param_9;
  *(undefined4 *)(param_1 + 0x24) = param_10;
  *(undefined4 *)(param_1 + 0x28) = param_11;
  return param_1;
}
