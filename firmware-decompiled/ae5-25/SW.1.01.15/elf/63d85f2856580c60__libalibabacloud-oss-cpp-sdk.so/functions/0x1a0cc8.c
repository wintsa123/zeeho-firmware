// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::Error::Error、shared_ptr，读写参数对象字段，返回处理结果。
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
