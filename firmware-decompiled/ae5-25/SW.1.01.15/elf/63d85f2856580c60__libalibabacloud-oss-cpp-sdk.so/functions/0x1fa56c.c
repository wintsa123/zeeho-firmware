// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x1fa56c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<AlibabaCloud::OSS::InventoryConfiguration*> * __thiscall
std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>::operator++
          (move_iterator<AlibabaCloud::OSS::InventoryConfiguration*> *this)

{
  *(int *)this = *(int *)this + 0xcc;
  return this;
}
