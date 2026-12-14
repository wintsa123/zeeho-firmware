// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c32bc、vector、std::__cxx11::string::string，操作全局量 PTR_FUN_001ce93c_1_00271ee4，读写参数对象字段。
// 名称：FUN_001c25b6
// 地址：0x1c25b6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_001c25b6(undefined4 *param_1,string *param_2,undefined4 param_3,string *param_4,string *param_5,
            string *param_6,byte param_7,undefined4 param_8)

{
  FUN_001c32bc(param_1);
  *param_1 = &PTR_FUN_001ce93c_1_00271ee4;
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(param_1 + 2));
  std::__cxx11::string::string((string *)(param_1 + 5));
  param_1[0xb] = 0x4a;
  std::__cxx11::string::string((string *)(param_1 + 0xc),param_2);
  param_1[0x12] = param_3;
  std::__cxx11::string::string((string *)(param_1 + 0x13),param_4);
  std::__cxx11::string::string((string *)(param_1 + 0x19),param_5);
  std::__cxx11::string::string((string *)(param_1 + 0x1f),param_6);
  *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xfe;
  *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xfd;
  *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xfb | (param_7 & 1) << 2;
  param_1[0x26] = param_8;
  return param_1;
}
