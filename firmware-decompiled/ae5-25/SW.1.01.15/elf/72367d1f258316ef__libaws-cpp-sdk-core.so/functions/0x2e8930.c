// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<std::function<void()>,std::function<void()>>
// 地址：0x2e8930
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

function * Aws::New<std::function<void()>,std::function<void()>>(char *param_1,function *param_2)

{
  function *pfVar1;

  pfVar1 = New<std::function<void()>,std::function<void()>>(param_1,param_2);
  return pfVar1;
}
