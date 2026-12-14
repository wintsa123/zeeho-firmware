// 功能：更新 HPACK 编码器最大动态表尺寸：置位待发送标志，记录请求的新尺寸，并把待编码的最小表尺寸更新为请求值与已记录最小值的较小者
// 名称：aws_hpack_encoder_update_max_table_size
// 地址：0x444ab6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_hpack_encoder_update_max_table_size(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(char *)(param_1 + 0x4c) != '\x01') {
    *(undefined1 *)(param_1 + 0x4c) = 1;
  }
  uVar1 = FUN_004449d6(param_2,*(undefined4 *)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x48) = uVar1;
  *(undefined4 *)(param_1 + 0x44) = param_2;
  return;
}
