// 功能：功能未能确认；可见对 AlibabaCloud::OSS::Error::Error、shared_ptr 的调用。
// 名称：FUN_001a0c1e
// 地址：0x1a0c1e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_001a0c1e(undefined1 *param_1,type *param_2)

{
  Error *pEVar1;

  *param_1 = 0;
  pEVar1 = std::forward<AlibabaCloud::OSS::Error>(param_2);
  AlibabaCloud::OSS::Error::Error((Error *)(param_1 + 4),pEVar1);
  std::shared_ptr<AlibabaCloud::OSS::HttpResponse>::shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::HttpResponse> *)(param_1 + 0x50));
  return param_1;
}
