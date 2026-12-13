// 功能：功能未能确认；可见对 allocator、vector 的调用。
// 名称：GenerateIV
// 地址：0x1a2744
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SymmetricCipher::GenerateIV(unsigned int) */

SymmetricCipher * __thiscall
AlibabaCloud::OSS::SymmetricCipher::GenerateIV(SymmetricCipher *this,uint param_1)

{
  uchar *buf;
  allocator<unsigned_char> aaStack_c [4];

  std::allocator<unsigned_char>::allocator(aaStack_c);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)this,param_1,
             (allocator *)aaStack_c);
  std::allocator<unsigned_char>::~allocator(aaStack_c);
  buf = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                           ((vector<unsigned_char,std::allocator<unsigned_char>> *)this);
  RAND_bytes(buf,param_1);
  return this;
}
