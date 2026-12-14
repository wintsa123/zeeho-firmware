// 功能：内部函数：作为内部辅助例程执行数据处理；调用 vector、AlibabaCloud::OSS::MultipartUploadCryptoContext::~MultipartUploadCryptoContext、FUN_00192930，操作全局量 PTR_FUN_00213d88_1_002734b0，读写参数对象字段，返回处理结果。
// 名称：FUN_001b5a58
// 地址：0x1b5a58
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001b5a58(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00213d88_1_002734b0;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(param_1 + 0x80));
  AlibabaCloud::OSS::MultipartUploadCryptoContext::~MultipartUploadCryptoContext
            ((MultipartUploadCryptoContext *)(param_1 + 0x52));
  FUN_00192930(param_1);
  return param_1;
}
