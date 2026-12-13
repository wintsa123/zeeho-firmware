// 功能：调用 memset 按字节填充内存。
// 名称：aws_h1_encoder_init
// 地址：0x4309a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_h1_encoder_init(undefined4 *param_1,undefined4 param_2)

{
  memset(param_1,0,0x28);
  *param_1 = param_2;
  return;
}
