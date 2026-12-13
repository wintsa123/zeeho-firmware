// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x2bcd48
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::thread, Aws::Deleter<std::thread> >::~unique_ptr() */

unique_ptr<std::thread,Aws::Deleter<std::thread>> * __thiscall
std::unique_ptr<std::thread,Aws::Deleter<std::thread>>::~unique_ptr
          (unique_ptr<std::thread,Aws::Deleter<std::thread>> *this)

{
  thread **pptVar1;
  Deleter<std::thread> *this_00;
  type *ptVar2;

  pptVar1 = (thread **)
            __uniq_ptr_impl<std::thread,Aws::Deleter<std::thread>>::_M_ptr
                      ((__uniq_ptr_impl<std::thread,Aws::Deleter<std::thread>> *)this);
  if (*pptVar1 != (thread *)0x0) {
    this_00 = (Deleter<std::thread> *)get_deleter(this);
    ptVar2 = move<std::thread*&>(pptVar1);
    Aws::Deleter<std::thread>::operator()(this_00,*(thread **)ptVar2);
  }
  *pptVar1 = (thread *)0x0;
  return this;
}
