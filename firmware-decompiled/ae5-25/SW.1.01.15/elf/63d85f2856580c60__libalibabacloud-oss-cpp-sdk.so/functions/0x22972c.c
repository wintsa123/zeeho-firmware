// 功能：内部函数：作为内部辅助例程执行数据处理；调用 allocator、std::__cxx11::string::string、std::__cxx11::stringstream::stringstream、std::__cxx11::stringstream::str、std::__cxx11::stringstream::~stringstream，操作全局量 DAT_0027c364，根据条件分支处理，包含循环遍历。
// 名称：FUN_0022972c
// 地址：0x22972c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_0022972c(string *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  stringstream asStack_e4 [8];
  ostream aoStack_dc [200];
  allocator aaStack_14 [4];
  int local_10;
  byte *local_c;

  if ((param_2 == (byte *)0x0) || (param_3 == 0)) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(param_1,"",aaStack_14);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  else {
    local_10 = param_3;
    local_c = param_2;
    std::__cxx11::stringstream::stringstream(asStack_e4);
    for (; local_10 != 0; local_10 = local_10 + -1) {
      std::operator<<(aoStack_dc,*(char *)(DAT_0027c364 + ((int)(uint)*local_c >> 2)));
      local_10 = local_10 + -1;
      if (local_10 == 0) {
        std::operator<<(aoStack_dc,*(char *)((*local_c & 3) * 0x10 + DAT_0027c364));
        std::operator<<(aoStack_dc,'=');
        std::operator<<(aoStack_dc,'=');
        break;
      }
      std::operator<<(aoStack_dc,
                      *(char *)(DAT_0027c364 + ((int)(uint)local_c[1] >> 4 | (*local_c & 3) << 4)));
      pbVar2 = local_c + 1;
      local_10 = local_10 + -1;
      if (local_10 == 0) {
        local_c = pbVar2;
        std::operator<<(aoStack_dc,*(char *)((*pbVar2 & 0xf) * 4 + DAT_0027c364));
        std::operator<<(aoStack_dc,'=');
        break;
      }
      pbVar1 = local_c + 2;
      local_c = pbVar2;
      std::operator<<(aoStack_dc,
                      *(char *)(DAT_0027c364 + ((int)(uint)*pbVar1 >> 6 | (*pbVar2 & 0xf) << 2)));
      local_c = local_c + 1;
      std::operator<<(aoStack_dc,*(char *)((*local_c & 0x3f) + DAT_0027c364));
      local_c = local_c + 1;
    }
    std::__cxx11::stringstream::str();
    std::__cxx11::stringstream::~stringstream(asStack_e4);
  }
  return param_1;
}
