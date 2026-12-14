// 功能：实现 operator~：清理、释放相关资源或注销对象；调用 std::regex_constants::TEMPNAMEPLACEHOLDERVALUE。
// 名称：operator~
// 地址：0x22e208
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::regex_constants::TEMPNAMEPLACEHOLDERVALUE(std::regex_constants::match_flag_type) */

uint __thiscall std::regex_constants::operator~(regex_constants *this)

{
  return ~(uint)this;
}
