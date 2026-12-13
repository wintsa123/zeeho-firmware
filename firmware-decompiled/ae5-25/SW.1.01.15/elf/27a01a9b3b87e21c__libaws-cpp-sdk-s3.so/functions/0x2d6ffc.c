// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<Aws::Deleter<std::thread>,void>
// 地址：0x2d6ffc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::thread, Aws::Deleter<std::thread> >::unique_ptr<Aws::Deleter<std::thread>,
   void>(std::thread*) */

unique_ptr<std::thread,Aws::Deleter<std::thread>> * __thiscall
std::unique_ptr<std::thread,Aws::Deleter<std::thread>>::unique_ptr<Aws::Deleter<std::thread>,void>
          (unique_ptr<std::thread,Aws::Deleter<std::thread>> *this,thread *param_1)

{
  __uniq_ptr_impl<std::thread,Aws::Deleter<std::thread>>::__uniq_ptr_impl
            ((__uniq_ptr_impl<std::thread,Aws::Deleter<std::thread>> *)this,param_1);
  return this;
}
