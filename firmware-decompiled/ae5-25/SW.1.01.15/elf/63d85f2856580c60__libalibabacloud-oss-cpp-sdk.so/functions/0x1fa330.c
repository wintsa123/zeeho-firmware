// 功能：实现 __relocate_a<AlibabaCloud::OSS::InventoryConfiguration*,AlibabaCloud::OSS::InventoryConfiguration…：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::InventoryConfiguration> >、std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>、__niter_base<AlibabaClou…
// 名称：__relocate_a<AlibabaCloud::OSS::InventoryConfiguration*,AlibabaCloud::OSS::InventoryConfiguration*,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
// 地址：0x1fa330
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::InventoryConfiguration*
   std::__relocate_a<AlibabaCloud::OSS::InventoryConfiguration*,
   AlibabaCloud::OSS::InventoryConfiguration*,
   std::allocator<AlibabaCloud::OSS::InventoryConfiguration>
   >(AlibabaCloud::OSS::InventoryConfiguration*, AlibabaCloud::OSS::InventoryConfiguration*,
   AlibabaCloud::OSS::InventoryConfiguration*,
   std::allocator<AlibabaCloud::OSS::InventoryConfiguration>&) */

InventoryConfiguration *
std::
__relocate_a<AlibabaCloud::OSS::InventoryConfiguration*,AlibabaCloud::OSS::InventoryConfiguration*,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
          (InventoryConfiguration *param_1,InventoryConfiguration *param_2,
          InventoryConfiguration *param_3,allocator *param_4)

{
  InventoryConfiguration *pIVar1;
  InventoryConfiguration *pIVar2;
  InventoryConfiguration *pIVar3;

  pIVar1 = __niter_base<AlibabaCloud::OSS::InventoryConfiguration*>(param_1);
  pIVar2 = __niter_base<AlibabaCloud::OSS::InventoryConfiguration*>(param_2);
  pIVar3 = __niter_base<AlibabaCloud::OSS::InventoryConfiguration*>(param_3);
  pIVar1 = __relocate_a_1<AlibabaCloud::OSS::InventoryConfiguration*,AlibabaCloud::OSS::InventoryConfiguration*,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
                     (pIVar1,pIVar2,pIVar3,param_4);
  return pIVar1;
}
