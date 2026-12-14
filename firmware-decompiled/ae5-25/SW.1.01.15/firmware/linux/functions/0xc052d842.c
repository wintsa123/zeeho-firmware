// 功能：64 位除以 32 位发生除零时的异常入口，跳转 __div0 上报
// 名称：Ldiv0
// 地址：0xc052d842
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 Ldiv0(void)

{
  __div0();
  return 0;
}
