// 功能：返回新分配的 DefaultUnderlyingStream（经 New 分配默认响应底层流），作为响应流工厂的默认实现。
// 名称：DefaultResponseStreamFactoryMethod
// 地址：0x3921da
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::DefaultResponseStreamFactoryMethod() */

DefaultUnderlyingStream * Aws::Utils::Stream::DefaultResponseStreamFactoryMethod(void)

{
  DefaultUnderlyingStream *pDVar1;

  pDVar1 = New<Aws::Utils::Stream::DefaultUnderlyingStream>(DAT_0067180c);
  return pDVar1;
}
