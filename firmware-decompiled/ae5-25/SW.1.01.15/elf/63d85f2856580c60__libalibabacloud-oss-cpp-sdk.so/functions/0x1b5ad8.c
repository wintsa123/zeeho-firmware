// 功能：构造 ContentCryptoMaterial 对象。
// 名称：ContentCryptoMaterial
// 地址：0x1b5ad8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ContentCryptoMaterial::ContentCryptoMaterial(AlibabaCloud::OSS::ContentCryptoMaterial
   const&) */

ContentCryptoMaterial * __thiscall
AlibabaCloud::OSS::ContentCryptoMaterial::ContentCryptoMaterial
          (ContentCryptoMaterial *this,ContentCryptoMaterial *param_1)

{
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)this,(vector *)param_1);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0xc),
             (vector *)(param_1 + 0xc));
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  std::__cxx11::string::string((string *)(this + 0x30),(string *)(param_1 + 0x30));
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x48),(map *)(param_1 + 0x48));
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x60),
             (vector *)(param_1 + 0x60));
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x6c),
             (vector *)(param_1 + 0x6c));
  std::__cxx11::string::string((string *)(this + 0x78),(string *)(param_1 + 0x78));
  return this;
}
