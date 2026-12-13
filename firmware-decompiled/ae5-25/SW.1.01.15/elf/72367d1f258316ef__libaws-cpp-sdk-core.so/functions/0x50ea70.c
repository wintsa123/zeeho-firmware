// 功能：调用 memset 按字节填充内存。
// 名称：FUN_0050ea70
// 地址：0x50ea70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0050ea70(void *param_1)

{
  memset(param_1,0,0xf0);
  return 0;
}
