// 功能：调用 operator_new 分配对象存储空间。
// 名称：New<std::thread,std::thread>
// 地址：0x2d6fc0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::thread* Aws::New<std::thread, std::thread>(char const*, std::thread&&) */

thread * Aws::New<std::thread,std::thread>(char *param_1,thread *param_2)

{
  void *pvVar1;
  thread *ptVar2;
  thread *this;

  pvVar1 = (void *)Aws::Malloc(param_1,4);
  ptVar2 = std::forward<std::thread>((type *)param_2);
  this = operator_new(4,pvVar1);
  std::thread::thread(this,ptVar2);
  return this;
}
