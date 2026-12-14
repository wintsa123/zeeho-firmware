// 功能：实现 _Destroy<AlibabaCloud::OSS::Part*>：清理、释放相关资源或注销对象；调用 std::_Destroy<AlibabaCloud::OSS::Part*>、_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Part*>，返回处理结果。
// 名称：_Destroy<AlibabaCloud::OSS::Part*>
// 地址：0x19a79a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<AlibabaCloud::OSS::Part*>(AlibabaCloud::OSS::Part*, AlibabaCloud::OSS::Part*)
    */

void std::_Destroy<AlibabaCloud::OSS::Part*>(Part *param_1,Part *param_2)

{
  _Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Part*>(param_1,param_2);
  return;
}
