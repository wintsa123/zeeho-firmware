// 功能：实现 _Destroy<AlibabaCloud::OSS::LifeCycleTransition*>：清理、释放相关资源或注销对象；调用 std::_Destroy<AlibabaCloud::OSS::LifeCycleTransition*>、_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::LifeCycleTransition*>，返回处理结果。
// 名称：_Destroy<AlibabaCloud::OSS::LifeCycleTransition*>
// 地址：0x198e9c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void
   std::_Destroy<AlibabaCloud::OSS::LifeCycleTransition*>(AlibabaCloud::OSS::LifeCycleTransition*,
   AlibabaCloud::OSS::LifeCycleTransition*) */

void std::_Destroy<AlibabaCloud::OSS::LifeCycleTransition*>
               (LifeCycleTransition *param_1,LifeCycleTransition *param_2)

{
  _Destroy_aux<false>::__destroy<AlibabaCloud::OSS::LifeCycleTransition*>(param_1,param_2);
  return;
}
