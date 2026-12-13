// 功能：功能未能确认。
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
