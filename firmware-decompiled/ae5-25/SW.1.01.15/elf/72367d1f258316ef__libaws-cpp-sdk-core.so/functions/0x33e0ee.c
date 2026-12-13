// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::ArrayDeleter<unsigned_char>>
// 地址：0x33e0ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::ArrayDeleter<unsigned char>&& std::forward<Aws::ArrayDeleter<unsigned char>
   >(std::remove_reference<Aws::ArrayDeleter<unsigned char> >::type&) */

ArrayDeleter * std::forward<Aws::ArrayDeleter<unsigned_char>>(type *param_1)

{
  return (ArrayDeleter *)param_1;
}
