// 功能：调用 memset 按字节填充内存。
// 名称：FUN_00413ad4
// 地址：0x413ad4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00413ad4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  memset(param_1,0,0x20);
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = param_5;
  param_1[3] = param_6;
  uVar1 = aws_byte_buf_init_cache_and_update_cursors(param_1 + 4,param_2,param_1,param_1 + 2,0);
  return uVar1;
}
