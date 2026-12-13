// 功能：构造 UploadPartRequest 对象。
// 名称：UploadPartRequest
// 地址：0x37448
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::UploadPartRequest::UploadPartRequest(Aws::S3::Model::UploadPartRequest const&) */

UploadPartRequest * __thiscall
Aws::S3::Model::UploadPartRequest::UploadPartRequest
          (UploadPartRequest *this,UploadPartRequest *param_1)

{
  undefined4 uVar1;

  AmazonStreamingWebServiceRequest::AmazonStreamingWebServiceRequest
            ((AmazonStreamingWebServiceRequest *)this,(AmazonStreamingWebServiceRequest *)param_1);
  *(undefined **)this = &__cxxabiv1::__si_class_type_info::vtable;
  std::__cxx11::string::string((string *)(this + 0xa4),(string *)(param_1 + 0xa4));
  this[0xbc] = param_1[0xbc];
  uVar1 = *(undefined4 *)(param_1 + 0xc4);
  *(undefined4 *)(this + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
  *(undefined4 *)(this + 0xc4) = uVar1;
  this[200] = param_1[200];
  std::__cxx11::string::string((string *)(this + 0xcc),(string *)(param_1 + 0xcc));
  this[0xe4] = param_1[0xe4];
  *(undefined4 *)(this + 0xe8) = *(undefined4 *)(param_1 + 0xe8);
  this[0xec] = param_1[0xec];
  std::__cxx11::string::string((string *)(this + 0xf0),(string *)(param_1 + 0xf0));
  this[0x108] = param_1[0x108];
  std::__cxx11::string::string((string *)(this + 0x10c),(string *)(param_1 + 0x10c));
  this[0x124] = param_1[0x124];
  std::__cxx11::string::string((string *)(this + 0x128),(string *)(param_1 + 0x128));
  this[0x140] = param_1[0x140];
  std::__cxx11::string::string((string *)(this + 0x144),(string *)(param_1 + 0x144));
  this[0x15c] = param_1[0x15c];
  std::__cxx11::string::string((string *)(this + 0x160),(string *)(param_1 + 0x160));
  this[0x178] = param_1[0x178];
  *(undefined4 *)(this + 0x17c) = *(undefined4 *)(param_1 + 0x17c);
  this[0x180] = param_1[0x180];
  std::__cxx11::string::string((string *)(this + 0x184),(string *)(param_1 + 0x184));
  this[0x19c] = param_1[0x19c];
  std::__cxx11::string::string((string *)(this + 0x1a0),(string *)(param_1 + 0x1a0));
  this[0x1b8] = param_1[0x1b8];
  std::__cxx11::string::string((string *)(this + 0x1bc),(string *)(param_1 + 0x1bc));
  this[0x1d4] = param_1[0x1d4];
  std::__cxx11::string::string((string *)(this + 0x1d8),(string *)(param_1 + 0x1d8));
  this[0x1f0] = param_1[0x1f0];
  *(undefined4 *)(this + 500) = *(undefined4 *)(param_1 + 500);
  this[0x1f8] = param_1[0x1f8];
  std::__cxx11::string::string((string *)(this + 0x1fc),(string *)(param_1 + 0x1fc));
  this[0x214] = param_1[0x214];
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_Rb_tree((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)(this + 0x218),(_Rb_tree *)(param_1 + 0x218));
  this[0x230] = param_1[0x230];
  return this;
}
