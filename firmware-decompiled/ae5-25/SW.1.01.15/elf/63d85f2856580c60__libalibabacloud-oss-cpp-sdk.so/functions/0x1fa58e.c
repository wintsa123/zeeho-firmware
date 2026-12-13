// 功能：解引用 move_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x1fa58e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>::TEMPNAMEPLACEHOLDERVALUE() const
    */

undefined4 __thiscall
std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>::operator*
          (move_iterator<AlibabaCloud::OSS::InventoryConfiguration*> *this)

{
  return *(undefined4 *)this;
}
