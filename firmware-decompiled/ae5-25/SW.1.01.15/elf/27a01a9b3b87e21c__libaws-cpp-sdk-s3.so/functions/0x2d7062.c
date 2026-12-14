// 功能：实现 release：清理、释放相关资源或注销对象；调用 get、_M_ptr，返回处理结果。
// 名称：release
// 地址：0x2d7062
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::thread, Aws::Deleter<std::thread> >::release() */

undefined4 __thiscall
std::unique_ptr<std::thread,Aws::Deleter<std::thread>>::release
          (unique_ptr<std::thread,Aws::Deleter<std::thread>> *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  uVar1 = get(this);
  puVar2 = (undefined4 *)
           __uniq_ptr_impl<std::thread,Aws::Deleter<std::thread>>::_M_ptr
                     ((__uniq_ptr_impl<std::thread,Aws::Deleter<std::thread>> *)this);
  *puVar2 = 0;
  return uVar1;
}
