// 功能：实现 entry：处理相关业务逻辑；操作全局量 LAB_0001b23c、DAT_00037390，使用常量 0x373f0。
// 名称：entry
// 地址：0x1b890
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  google::protobuf::internal::kEmptyString_abi_cxx11_[8] = 0;
  google::protobuf::internal::kEmptyString_abi_cxx11_._0_4_ = 0x373f0;
  google::protobuf::internal::kEmptyString_abi_cxx11_._4_4_ = 0;
  (*(code *)&LAB_0001b23c)
            (google::protobuf::internal::kEmptyString_abi_cxx11_,std::__cxx11::string::~string,
             &DAT_00037390);
  return;
}
