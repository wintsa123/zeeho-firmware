// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::move<AlibabaCloud::OSS::Error&>、AlibabaCloud::OSS::Error::Error、std::move<std::shared_ptr<AlibabaCloud::OSS::HttpResponse>&>、shared_ptr，读写参数对象字段，返回处理结果。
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
