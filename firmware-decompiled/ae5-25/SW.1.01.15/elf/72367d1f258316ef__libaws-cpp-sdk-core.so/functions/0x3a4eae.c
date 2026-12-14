// 功能：检查通用 HTTP 凭据提供器是否有效：共享凭据对象为空返回假；对象可用时若令牌为空返回真，否则从文件加载令牌并判断其非空。
// 名称：IsValid
// 地址：0x3a4eae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::GeneralHTTPCredentialsProvider::IsValid() const */

byte __thiscall
Aws::Auth::GeneralHTTPCredentialsProvider::IsValid(GeneralHTTPCredentialsProvider *this)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  GeneralHTTPCredentialsProvider aGStack_28 [28];

  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0xd8));
  if (bVar1) {
    cVar2 = std::__cxx11::string::empty();
    if (cVar2 == '\x01') {
      bVar3 = 1;
    }
    else {
      LoadTokenFromFile_abi_cxx11_(aGStack_28);
      bVar3 = std::__cxx11::string::empty();
      bVar3 = bVar3 ^ 1;
      std::__cxx11::string::~string((string *)aGStack_28);
    }
  }
  else {
    bVar3 = 0;
  }
  return bVar3;
}
