// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001922e6、AlibabaCloud::OSS::DownloadObjectRequest::~DownloadObjectRequest、FUN_00191fac，操作全局量 PTR_FUN_00213d88_1_00274cf0，读写参数对象字段，返回处理结果。
// 名称：FUN_001929cc
// 地址：0x1929cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001929cc(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00213d88_1_00274cf0;
  FUN_001922e6(param_1 + 0x90);
  AlibabaCloud::OSS::DownloadObjectRequest::~DownloadObjectRequest
            ((DownloadObjectRequest *)(param_1 + 0x1a));
  FUN_00191fac(param_1);
  return param_1;
}
