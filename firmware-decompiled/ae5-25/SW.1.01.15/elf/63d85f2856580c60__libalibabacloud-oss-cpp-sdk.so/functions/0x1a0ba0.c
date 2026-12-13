// 功能：功能未能确认；可见对 AlibabaCloud::OSS::Error::Error、shared_ptr 的调用。
// 名称：FUN_001a0ba0
// 地址：0x1a0ba0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_001a0ba0(undefined1 *param_1,undefined1 *param_2)

{
  type *ptVar1;
  type *ptVar2;

  *param_1 = *param_2;
  ptVar1 = std::move<AlibabaCloud::OSS::Error&>((Error *)(param_2 + 4));
  AlibabaCloud::OSS::Error::Error((Error *)(param_1 + 4),(Error *)ptVar1);
  ptVar2 = std::move<std::shared_ptr<AlibabaCloud::OSS::HttpResponse>&>
                     ((shared_ptr *)(param_2 + 0x50));
  std::shared_ptr<AlibabaCloud::OSS::HttpResponse>::shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::HttpResponse> *)(param_1 + 0x50),(shared_ptr *)ptVar2);
  return param_1;
}
