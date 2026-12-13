// 功能：ContentCryptoMaterial：设置 ContentIV。
// 名称：setContentIV
// 地址：0x1a7e32
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ContentCryptoMaterial::setContentIV(std::vector<unsigned char,
   std::allocator<unsigned char> > const&) */

void __thiscall
AlibabaCloud::OSS::ContentCryptoMaterial::setContentIV(ContentCryptoMaterial *this,vector *param_1)

{
  std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0xc),param_1);
  return;
}
