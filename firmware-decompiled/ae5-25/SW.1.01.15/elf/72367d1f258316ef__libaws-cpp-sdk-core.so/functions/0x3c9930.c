// 功能：释放 unique_ptr<DefaultAuthSignerProvider, Aws::Deleter<DefaultAuthSignerProvider>> 的所有权：保存内部裸指针、把内部指针置空并返回该裸指针。
// 名称：release
// 地址：0x3c9930
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Auth::DefaultAuthSignerProvider,
   Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider> >::release() */

undefined4 __thiscall
std::
unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
::release(unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
          *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  uVar1 = get(this);
  puVar2 = (undefined4 *)
           __uniq_ptr_impl<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
           ::_M_ptr((__uniq_ptr_impl<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
                     *)this);
  *puVar2 = 0;
  return uVar1;
}
