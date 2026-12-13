// 功能：调用 memset 按字节填充内存。
// 名称：FUN_00413b2c
// 地址：0x413b2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00413b2c(void *param_1)

{
  aws_byte_buf_clean_up((int)param_1 + 0x10);
  memset(param_1,0,0x20);
  return;
}
