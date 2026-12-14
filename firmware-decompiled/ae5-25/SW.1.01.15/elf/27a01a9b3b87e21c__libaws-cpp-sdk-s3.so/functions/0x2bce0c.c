// 功能：实现 MakeUnique<std::thread,std::thread>：处理相关业务逻辑；调用 Aws::Deleter<std::thread> > Aws::MakeUnique<std::thread, std::thread>、Aws::MakeUnique<std::thread,std::thread>、std::forward<std::thread>、New<std::thread,std::thread>、Aws::Deleter<std::thread>>::unique_ptr<A…
// 名称：MakeUnique<std::thread,std::thread>
// 地址：0x2bce0c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::thread, Aws::Deleter<std::thread> > Aws::MakeUnique<std::thread,
   std::thread>(char const*, std::thread&&) */

Aws * __thiscall Aws::MakeUnique<std::thread,std::thread>(Aws *this,char *param_1,thread *param_2)

{
  thread *ptVar1;

  ptVar1 = std::forward<std::thread>((type *)param_2);
  ptVar1 = New<std::thread,std::thread>(param_1,ptVar1);
  std::unique_ptr<std::thread,Aws::Deleter<std::thread>>::unique_ptr<Aws::Deleter<std::thread>,void>
            ((unique_ptr<std::thread,Aws::Deleter<std::thread>> *)this,ptVar1);
  return this;
}
