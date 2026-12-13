// 功能：析构 CompleteMultipartUploadRequest 对象。
// 名称：~CompleteMultipartUploadRequest
// 地址：0x3ce2c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CompleteMultipartUploadRequest::~CompleteMultipartUploadRequest() */

CompleteMultipartUploadRequest * __thiscall
Aws::S3::Model::CompleteMultipartUploadRequest::~CompleteMultipartUploadRequest
          (CompleteMultipartUploadRequest *this)

{
  *(code **)this = std::__throw_bad_alloc;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~_Rb_tree((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               *)(this + 0x1d4));
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>::~vector
            ((vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>> *)
             (this + 0xbc));
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  S3Request::~S3Request((S3Request *)this);
  return this;
}
