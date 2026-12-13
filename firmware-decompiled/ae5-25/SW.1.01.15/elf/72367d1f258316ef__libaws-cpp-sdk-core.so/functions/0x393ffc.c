// 功能：功能未能确认；可见对 istreambuf_iterator、allocator 的调用。
// 名称：CreateFromXmlStream
// 地址：0x393ffc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlDocument::CreateFromXmlStream(std::iostream&) */

XmlDocument * __thiscall
Aws::Utils::Xml::XmlDocument::CreateFromXmlStream(XmlDocument *this,iostream *param_1)

{
  string asStack_34 [24];
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  allocator<char> aaStack_c [4];

  std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator((istream *)&local_1c);
  std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator
            ((istreambuf_iterator<char,std::char_traits<char>> *)&local_14);
  std::allocator<char>::allocator();
  std::__cxx11::string::string<std::istreambuf_iterator<char,std::char_traits<char>>,void>
            (asStack_34,local_1c,uStack_18,local_14,local_10,aaStack_c,param_1);
  std::allocator<char>::~allocator(aaStack_c);
  CreateFromXmlString((string *)this);
  std::__cxx11::string::~string(asStack_34);
  return this;
}
