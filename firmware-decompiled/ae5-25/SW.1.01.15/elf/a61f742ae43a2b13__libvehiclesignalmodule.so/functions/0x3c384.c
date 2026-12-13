// 功能：析构 ListObjectsV2Request 对象。
// 名称：~ListObjectsV2Request
// 地址：0x3c384
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListObjectsV2Request::~ListObjectsV2Request() */

ListObjectsV2Request * __thiscall
Aws::S3::Model::ListObjectsV2Request::~ListObjectsV2Request(ListObjectsV2Request *this)

{
  *(code **)this = std::_Rb_tree_increment;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~_Rb_tree((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               *)(this + 0x154));
  if (*(void **)(this + 0x144) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x144));
  }
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  S3Request::~S3Request((S3Request *)this);
  return this;
}
