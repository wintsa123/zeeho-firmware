// 功能：内部函数：作为内部辅助例程执行数据处理；调用 allocator、std::__cxx11::string::string，使用字符串 "00102030405060708090a0b0c0d0e0f10111213141516…"，并访问全局量 DAT_002517b0，返回处理结果。
// 名称：FUN_001c0538
// 地址：0x1c0538
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001c0538(string *param_1,uint param_2)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  allocator aaStack_1c [4];
  uint local_18;
  uint local_14;

  local_14 = param_2 >> 8 & 0xff;
  local_18 = param_2 & 0xff;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(param_1,4,' ',aaStack_1c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  iVar3 = local_14 * 2;
  puVar1 = (undefined1 *)std::__cxx11::string::operator[]((uint)param_1);
  *puVar1 = (&DAT_002517b0)[iVar3];
  iVar3 = local_14 * 2;
  pcVar2 = (char *)std::__cxx11::string::operator[]((uint)param_1);
  *pcVar2 = "00102030405060708090a0b0c0d0e0f101112131415161718191a1b1c1d1e1f202122232425262728292a2b2c2d2e2f303132333435363738393a3b3c3d3e3f404142434445464748494a4b4c4d4e4f505152535455565758595a5b5c5d5e5f606162636465666768696a6b6c6d6e6f707172737475767778797a7b7c7d7e7f808182838485868788898a8b8c8d8e8f909192939495969798999a9b9c9d9e9fa0a1a2a3a4a5a6a7a8a9aaabacadaeafb0b1b2b3b4b5b6b7b8b9babbbcbdbebfc0c1c2c3c4c5c6c7c8c9cacbcccdcecfd0d1d2d3d4d5d6d7d8d9dadbdcdddedfe0e1e2e3e4e5e6e7e8e9eaebecedeeeff0f1f2f3f4f5f6f7f8f9fafbfcfdfeff"
            [iVar3];
  iVar3 = local_18 * 2;
  puVar1 = (undefined1 *)std::__cxx11::string::operator[]((uint)param_1);
  *puVar1 = (&DAT_002517b0)[iVar3];
  iVar3 = local_18 * 2;
  pcVar2 = (char *)std::__cxx11::string::operator[]((uint)param_1);
  *pcVar2 = "00102030405060708090a0b0c0d0e0f101112131415161718191a1b1c1d1e1f202122232425262728292a2b2c2d2e2f303132333435363738393a3b3c3d3e3f404142434445464748494a4b4c4d4e4f505152535455565758595a5b5c5d5e5f606162636465666768696a6b6c6d6e6f707172737475767778797a7b7c7d7e7f808182838485868788898a8b8c8d8e8f909192939495969798999a9b9c9d9e9fa0a1a2a3a4a5a6a7a8a9aaabacadaeafb0b1b2b3b4b5b6b7b8b9babbbcbdbebfc0c1c2c3c4c5c6c7c8c9cacbcccdcecfd0d1d2d3d4d5d6d7d8d9dadbdcdddedfe0e1e2e3e4e5e6e7e8e9eaebecedeeeff0f1f2f3f4f5f6f7f8f9fafbfcfdfeff"
            [iVar3];
  return param_1;
}
