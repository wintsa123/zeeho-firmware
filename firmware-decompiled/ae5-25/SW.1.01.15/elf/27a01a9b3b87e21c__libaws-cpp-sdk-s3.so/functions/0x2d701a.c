// 功能：实现 reset：清理、释放相关资源或注销对象；调用 _M_ptr、swap<std::thread*>、get_deleter、move<std::thread*&>、operator，根据条件分支处理，返回处理结果。
// 名称：reset
// 地址：0x2d701a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::thread, Aws::Deleter<std::thread> >::reset(std::thread*) */

void __thiscall
std::unique_ptr<std::thread,Aws::Deleter<std::thread>>::reset
          (unique_ptr<std::thread,Aws::Deleter<std::thread>> *this,thread *param_1)

{
  thread **pptVar1;
  Deleter<std::thread> *this_00;
  type *ptVar2;
  thread *local_18;
  unique_ptr<std::thread,Aws::Deleter<std::thread>> *local_14;

  local_18 = param_1;
  local_14 = this;
  pptVar1 = (thread **)
            __uniq_ptr_impl<std::thread,Aws::Deleter<std::thread>>::_M_ptr
                      ((__uniq_ptr_impl<std::thread,Aws::Deleter<std::thread>> *)this);
  swap<std::thread*>(pptVar1,&local_18);
  if (local_18 != (thread *)0x0) {
    this_00 = (Deleter<std::thread> *)get_deleter(local_14);
    ptVar2 = move<std::thread*&>(&local_18);
    Aws::Deleter<std::thread>::operator()(this_00,*(thread **)ptVar2);
  }
  return;
}
