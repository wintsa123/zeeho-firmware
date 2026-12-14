// 功能：销毁并 Free 一个 MemPoolT<56>::Block 对象。
// 名称：Delete<Aws::External::tinyxml2::MemPoolT<56>::Block>
// 地址：0x3bf9d2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<!std::is_polymorphic<Aws::External::tinyxml2::MemPoolT<56>::Block>::value,
   void>::type
   Aws::Delete<Aws::External::tinyxml2::MemPoolT<56>::Block>(Aws::External::tinyxml2::MemPoolT<56>::Block*)
    */

void Aws::Delete<Aws::External::tinyxml2::MemPoolT<56>::Block>(Block *param_1)

{
  if (param_1 != (Block *)0x0) {
    Free(param_1);
  }
  return;
}
