// 功能：实现 clear：清理、释放相关资源或注销对象；调用 AlibabaCloud::OSS::Url::clear、std::__cxx11::string::clear，读写参数对象字段，返回处理结果。
// 名称：clear
// 地址：0x1da448
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Url::clear() */

void __thiscall AlibabaCloud::OSS::Url::clear(Url *this)

{
  std::__cxx11::string::clear();
  std::__cxx11::string::clear();
  std::__cxx11::string::clear();
  std::__cxx11::string::clear();
  std::__cxx11::string::clear();
  *(undefined4 *)(this + 0x78) = 0xffffffff;
  std::__cxx11::string::clear();
  std::__cxx11::string::clear();
  return;
}
