// 功能：将调用转交给 av_freep，不传入参数。
// 名称：FUN_00014af0
// 地址：0x14af0
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00014af0(void)

{
  av_freep();
  return;
}
