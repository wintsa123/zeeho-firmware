// 功能：调用 operator_new 分配对象存储空间。
// 名称：New<std::function<void()>,std::function<void()>>
// 地址：0x3b5b42
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void ()>* Aws::New<std::function<void ()>, std::function<void ()> >(char const*,
   std::function<void ()>&&) */

function * Aws::New<std::function<void()>,std::function<void()>>(char *param_1,function *param_2)

{
  void *pvVar1;
  function *pfVar2;
  function<void()> *this;

  pvVar1 = (void *)Malloc(param_1,0x10);
  pfVar2 = std::forward<std::function<void()>>((type *)param_2);
  this = operator_new(0x10,pvVar1);
  std::function<void()>::function(this,pfVar2);
  return (function *)this;
}
