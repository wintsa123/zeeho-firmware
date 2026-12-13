// 功能：构造 AmazonWebServiceResult 对象。
// 名称：AmazonWebServiceResult
// 地址：0x3b6ca6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::AmazonWebServiceResult(Aws::Utils::Xml::XmlDocument&&,
   std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > >&&,
   Aws::Http::HttpResponseCode) */

AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> * __thiscall
Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::AmazonWebServiceResult
          (AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *this,type *param_1,type *param_2,
          undefined4 param_4)

{
  XmlDocument *pXVar1;
  map *pmVar2;

  pXVar1 = std::forward<Aws::Utils::Xml::XmlDocument>(param_1);
  Utils::Xml::XmlDocument::XmlDocument((XmlDocument *)this,pXVar1);
  pmVar2 = std::
           forward<std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
                     (param_2);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 4),pmVar2);
  *(undefined4 *)(this + 0x1c) = param_4;
  return this;
}
