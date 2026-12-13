// 功能：构造 CreateMultipartUploadRequest 对象。
// 名称：CreateMultipartUploadRequest
// 地址：0x370e4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateMultipartUploadRequest::CreateMultipartUploadRequest(Aws::S3::Model::CreateMultipartUploadRequest
   const&) */

CreateMultipartUploadRequest * __thiscall
Aws::S3::Model::CreateMultipartUploadRequest::CreateMultipartUploadRequest
          (CreateMultipartUploadRequest *this,CreateMultipartUploadRequest *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  AmazonWebServiceRequest::AmazonWebServiceRequest
            ((AmazonWebServiceRequest *)this,(AmazonWebServiceRequest *)param_1);
  *(code **)this = __aeabi_uidivmod;
  *(undefined4 *)(this + 0x84) = *(undefined4 *)(param_1 + 0x84);
  this[0x88] = param_1[0x88];
  std::__cxx11::string::string((string *)(this + 0x8c),(string *)(param_1 + 0x8c));
  this[0xa4] = param_1[0xa4];
  std::__cxx11::string::string((string *)(this + 0xa8),(string *)(param_1 + 0xa8));
  this[0xc0] = param_1[0xc0];
  std::__cxx11::string::string((string *)(this + 0xc4),(string *)(param_1 + 0xc4));
  this[0xdc] = param_1[0xdc];
  std::__cxx11::string::string((string *)(this + 0xe0),(string *)(param_1 + 0xe0));
  this[0xf8] = param_1[0xf8];
  std::__cxx11::string::string((string *)(this + 0xfc),(string *)(param_1 + 0xfc));
  this[0x114] = param_1[0x114];
  std::__cxx11::string::string((string *)(this + 0x118),(string *)(param_1 + 0x118));
  this[0x130] = param_1[0x130];
  uVar2 = *(undefined4 *)(param_1 + 0x13c);
  uVar3 = *(undefined4 *)(param_1 + 0x140);
  uVar4 = *(undefined4 *)(param_1 + 0x144);
  *(undefined4 *)(this + 0x138) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)(this + 0x13c) = uVar2;
  *(undefined4 *)(this + 0x140) = uVar3;
  *(undefined4 *)(this + 0x144) = uVar4;
  this[0x148] = param_1[0x148];
  std::__cxx11::string::string((string *)(this + 0x14c),(string *)(param_1 + 0x14c));
  this[0x164] = param_1[0x164];
  std::__cxx11::string::string((string *)(this + 0x168),(string *)(param_1 + 0x168));
  this[0x180] = param_1[0x180];
  std::__cxx11::string::string((string *)(this + 0x184),(string *)(param_1 + 0x184));
  this[0x19c] = param_1[0x19c];
  std::__cxx11::string::string((string *)(this + 0x1a0),(string *)(param_1 + 0x1a0));
  this[0x1b8] = param_1[0x1b8];
  std::__cxx11::string::string((string *)(this + 0x1bc),(string *)(param_1 + 0x1bc));
  this[0x1d4] = param_1[0x1d4];
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_Rb_tree((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)(this + 0x1d8),(_Rb_tree *)(param_1 + 0x1d8));
  this[0x1f0] = param_1[0x1f0];
  *(undefined4 *)(this + 500) = *(undefined4 *)(param_1 + 500);
  this[0x1f8] = param_1[0x1f8];
  *(undefined4 *)(this + 0x1fc) = *(undefined4 *)(param_1 + 0x1fc);
  this[0x200] = param_1[0x200];
  std::__cxx11::string::string((string *)(this + 0x204),(string *)(param_1 + 0x204));
  this[0x21c] = param_1[0x21c];
  std::__cxx11::string::string((string *)(this + 0x220),(string *)(param_1 + 0x220));
  this[0x238] = param_1[0x238];
  std::__cxx11::string::string((string *)(this + 0x23c),(string *)(param_1 + 0x23c));
  this[0x254] = param_1[0x254];
  std::__cxx11::string::string((string *)(this + 600),(string *)(param_1 + 600));
  this[0x270] = param_1[0x270];
  std::__cxx11::string::string((string *)(this + 0x274),(string *)(param_1 + 0x274));
  this[0x28c] = param_1[0x28c];
  std::__cxx11::string::string((string *)(this + 0x290),(string *)(param_1 + 0x290));
  uVar1 = *(undefined2 *)(param_1 + 0x2a8);
  this[0x2aa] = param_1[0x2aa];
  uVar2 = *(undefined4 *)(param_1 + 0x2ac);
  *(undefined2 *)(this + 0x2a8) = uVar1;
  *(undefined4 *)(this + 0x2ac) = uVar2;
  this[0x2b0] = param_1[0x2b0];
  std::__cxx11::string::string((string *)(this + 0x2b4),(string *)(param_1 + 0x2b4));
  this[0x2cc] = param_1[0x2cc];
  *(undefined4 *)(this + 0x2d0) = *(undefined4 *)(param_1 + 0x2d0);
  this[0x2d4] = param_1[0x2d4];
  uVar2 = *(undefined4 *)(param_1 + 0x2dc);
  uVar3 = *(undefined4 *)(param_1 + 0x2e0);
  uVar4 = *(undefined4 *)(param_1 + 0x2e4);
  *(undefined4 *)(this + 0x2d8) = *(undefined4 *)(param_1 + 0x2d8);
  *(undefined4 *)(this + 0x2dc) = uVar2;
  *(undefined4 *)(this + 0x2e0) = uVar3;
  *(undefined4 *)(this + 0x2e4) = uVar4;
  this[0x2e8] = param_1[0x2e8];
  *(undefined4 *)(this + 0x2ec) = *(undefined4 *)(param_1 + 0x2ec);
  this[0x2f0] = param_1[0x2f0];
  std::__cxx11::string::string((string *)(this + 0x2f4),(string *)(param_1 + 0x2f4));
  this[0x30c] = param_1[0x30c];
  *(undefined4 *)(this + 0x310) = *(undefined4 *)(param_1 + 0x310);
  this[0x314] = param_1[0x314];
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_Rb_tree((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)(this + 0x318),(_Rb_tree *)(param_1 + 0x318));
  this[0x330] = param_1[0x330];
  return this;
}
