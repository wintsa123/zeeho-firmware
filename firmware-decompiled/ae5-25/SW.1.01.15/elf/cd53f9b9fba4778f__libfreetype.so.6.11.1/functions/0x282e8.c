// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：FUN_000282e8
// 地址：0x282e8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000282e8(int param_1,void *param_2)

{
  memcpy(param_2,(void *)(param_1 + 0xa8),0xc4);
  return 0;
}
