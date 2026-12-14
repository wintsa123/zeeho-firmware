// 功能：实现 _Destroy<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier>：清理、释放相关资源或注销对象；调用 _Destroy<AlibabaCloud::OSS::ObjectIdentifier*>。
// 名称：_Destroy<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier>
// 地址：0x187128
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<AlibabaCloud::OSS::ObjectIdentifier*,
   AlibabaCloud::OSS::ObjectIdentifier>(AlibabaCloud::OSS::ObjectIdentifier*,
   AlibabaCloud::OSS::ObjectIdentifier*, std::allocator<AlibabaCloud::OSS::ObjectIdentifier>&) */

void std::_Destroy<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier>
               (ObjectIdentifier *param_1,ObjectIdentifier *param_2,allocator *param_3)

{
  _Destroy<AlibabaCloud::OSS::ObjectIdentifier*>(param_1,param_2);
  return;
}
