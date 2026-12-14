// 功能：实现 __destroy<AlibabaCloud::OSS::InventoryConfiguration*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::InventoryConfiguration*>、__addressof<AlibabaCloud::OSS::InventoryConfiguration>、_Destroy<AlibabaCloud::OSS::InventoryConfigurat…
// 名称：__destroy<AlibabaCloud::OSS::InventoryConfiguration*>
// 地址：0x19ac8c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::InventoryConfiguration*>(AlibabaCloud::OSS::InventoryConfiguration*,
   AlibabaCloud::OSS::InventoryConfiguration*) */

void std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::InventoryConfiguration*>
               (InventoryConfiguration *param_1,InventoryConfiguration *param_2)

{
  InventoryConfiguration *pIVar1;
  InventoryConfiguration *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0xcc) {
    pIVar1 = __addressof<AlibabaCloud::OSS::InventoryConfiguration>(local_c);
    _Destroy<AlibabaCloud::OSS::InventoryConfiguration>(pIVar1);
  }
  return;
}
