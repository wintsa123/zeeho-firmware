// 功能：功能未能确认；可见对 AlibabaCloud::OSS::Error::Error、shared_ptr 的调用。
// 名称：FUN_001a0cc8
// 地址：0x1a0cc8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_001a0cc8(undefined1 *param_1,shared_ptr *param_2)

{
  *param_1 = 1;
  AlibabaCloud::OSS::Error::Error((Error *)(param_1 + 4));
  std::shared_ptr<AlibabaCloud::OSS::HttpResponse>::shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::HttpResponse> *)(param_1 + 0x50),param_2);
  return param_1;
}
