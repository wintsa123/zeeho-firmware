// 功能：析构 SoftapConfig 对象。
// 名称：~SoftapConfig
// 地址：0x17d70
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::SoftapConfig::~SoftapConfig() */

SoftapConfig * __thiscall network::SoftapConfig::~SoftapConfig(SoftapConfig *this)

{
  std::vector<network::SubElement,std::allocator<network::SubElement>>::~vector
            ((vector<network::SubElement,std::allocator<network::SubElement>> *)(this + 0xb8));
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return this;
}
