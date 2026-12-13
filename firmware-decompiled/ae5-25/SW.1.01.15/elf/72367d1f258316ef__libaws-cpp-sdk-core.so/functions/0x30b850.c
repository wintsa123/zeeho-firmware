// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<Aws::Monitoring::DefaultContext>
// 地址：0x30b850
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

DefaultContext * Aws::New<Aws::Monitoring::DefaultContext>(char *param_1)

{
  DefaultContext *pDVar1;

  pDVar1 = New<Aws::Monitoring::DefaultContext>(param_1);
  return pDVar1;
}
