// 功能：功能未能确认；可见对 get、_M_ptr 的调用。
// 名称：release
// 地址：0x33e0c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<unsigned char, Aws::ArrayDeleter<unsigned char> >::release() */

undefined4 __thiscall
std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::release
          (unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  uVar1 = get(this);
  puVar2 = (undefined4 *)
           __uniq_ptr_impl<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::_M_ptr
                     ((__uniq_ptr_impl<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)this);
  *puVar2 = 0;
  return uVar1;
}
