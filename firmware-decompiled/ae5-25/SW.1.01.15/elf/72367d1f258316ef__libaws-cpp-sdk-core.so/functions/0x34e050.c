// 功能：构造 UUID 对象。
// 名称：UUID
// 地址：0x34e050
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::UUID::UUID(std::__cxx11::string const&) */

UUID * __thiscall Aws::Utils::UUID::UUID(UUID *this,string *param_1)

{
  int iVar1;
  void *__src;
  size_t __n;
  HashingUtils aHStack_38 [12];
  string asStack_2c [24];
  Array<unsigned_char> *local_14;

  iVar1 = std::__cxx11::string::length();
  if (iVar1 != 0x24) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("uuidToConvert.length() == UUID_STR_SIZE",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/UUID.cpp"
                  ,0x29,"Aws::Utils::UUID::UUID(const String&)");
  }
  memset(this,0,0x10);
  std::__cxx11::string::string(asStack_2c,param_1);
  StringUtils::Replace(asStack_2c,"-","");
  iVar1 = std::__cxx11::string::length();
  if (iVar1 != 0x20) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("escapedHexStr.length() == UUID_BINARY_SIZE * 2",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/UUID.cpp"
                  ,0x2d,"Aws::Utils::UUID::UUID(const String&)");
  }
  HashingUtils::HexDecode(aHStack_38,asStack_2c);
  local_14 = (Array<unsigned_char> *)aHStack_38;
  __src = (void *)Array<unsigned_char>::GetUnderlyingData(local_14);
  __n = Array<unsigned_char>::GetLength(local_14);
  memcpy(this,__src,__n);
  Array<unsigned_char>::~Array((Array<unsigned_char> *)aHStack_38);
  std::__cxx11::string::~string(asStack_2c);
  return this;
}
