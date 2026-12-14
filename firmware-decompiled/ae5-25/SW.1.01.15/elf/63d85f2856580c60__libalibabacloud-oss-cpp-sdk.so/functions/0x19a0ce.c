// 功能：实现 __destroy<AlibabaCloud::OSS::LifeCycleTransition*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::LifeCycleTransition*>、__addressof<AlibabaCloud::OSS::LifeCycleTransition>、_Destroy<AlibabaCloud::OSS::LifeCycleTransition>，包含循环遍历，…
// 名称：__destroy<AlibabaCloud::OSS::LifeCycleTransition*>
// 地址：0x19a0ce
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::LifeCycleTransition*>(AlibabaCloud::OSS::LifeCycleTransition*,
   AlibabaCloud::OSS::LifeCycleTransition*) */

void std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::LifeCycleTransition*>
               (LifeCycleTransition *param_1,LifeCycleTransition *param_2)

{
  LifeCycleTransition *pLVar1;
  LifeCycleTransition *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x20) {
    pLVar1 = __addressof<AlibabaCloud::OSS::LifeCycleTransition>(local_c);
    _Destroy<AlibabaCloud::OSS::LifeCycleTransition>(pLVar1);
  }
  return;
}
