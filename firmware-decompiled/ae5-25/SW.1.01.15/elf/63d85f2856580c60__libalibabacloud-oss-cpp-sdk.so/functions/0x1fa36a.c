// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x1fa36a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>::move_iterator(AlibabaCloud::OSS::InventoryConfiguration*)
    */

move_iterator<AlibabaCloud::OSS::InventoryConfiguration*> * __thiscall
std::move_iterator<AlibabaCloud::OSS::InventoryConfiguration*>::move_iterator
          (move_iterator<AlibabaCloud::OSS::InventoryConfiguration*> *this,
          InventoryConfiguration *param_1)

{
  *(InventoryConfiguration **)this = param_1;
  return this;
}
