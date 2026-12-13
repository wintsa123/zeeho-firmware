// 功能：通过过程链接表转发对 CsrPanicInit 的调用。
// 名称：CsrPanicInit
// 地址：0xe0770
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrPanicInit(void)

{
  CsrPanicInit();
  return;
}
