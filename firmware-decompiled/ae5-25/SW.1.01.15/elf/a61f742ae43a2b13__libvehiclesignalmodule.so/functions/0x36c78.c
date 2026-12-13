// 功能：构造 GetObjectRequest 对象。
// 名称：GetObjectRequest
// 地址：0x36c78
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectRequest::GetObjectRequest(Aws::S3::Model::GetObjectRequest const&) */

GetObjectRequest * __thiscall
Aws::S3::Model::GetObjectRequest::GetObjectRequest(GetObjectRequest *this,GetObjectRequest *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  AmazonWebServiceRequest::AmazonWebServiceRequest
            ((AmazonWebServiceRequest *)this,(AmazonWebServiceRequest *)param_1);
  *(code **)this = std::iostream::~iostream;
  std::__cxx11::string::string((string *)(this + 0x84),(string *)(param_1 + 0x84));
  this[0x9c] = param_1[0x9c];
  std::__cxx11::string::string((string *)(this + 0xa0),(string *)(param_1 + 0xa0));
  this[0xb8] = param_1[0xb8];
  uVar1 = *(undefined4 *)(param_1 + 0xc4);
  uVar2 = *(undefined4 *)(param_1 + 200);
  uVar3 = *(undefined4 *)(param_1 + 0xcc);
  *(undefined4 *)(this + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
  *(undefined4 *)(this + 0xc4) = uVar1;
  *(undefined4 *)(this + 200) = uVar2;
  *(undefined4 *)(this + 0xcc) = uVar3;
  this[0xd0] = param_1[0xd0];
  std::__cxx11::string::string((string *)(this + 0xd4),(string *)(param_1 + 0xd4));
  this[0xec] = param_1[0xec];
  uVar1 = *(undefined4 *)(param_1 + 0xf4);
  uVar2 = *(undefined4 *)(param_1 + 0xf8);
  uVar3 = *(undefined4 *)(param_1 + 0xfc);
  *(undefined4 *)(this + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
  *(undefined4 *)(this + 0xf4) = uVar1;
  *(undefined4 *)(this + 0xf8) = uVar2;
  *(undefined4 *)(this + 0xfc) = uVar3;
  this[0x100] = param_1[0x100];
  std::__cxx11::string::string((string *)(this + 0x104),(string *)(param_1 + 0x104));
  this[0x11c] = param_1[0x11c];
  std::__cxx11::string::string((string *)(this + 0x120),(string *)(param_1 + 0x120));
  this[0x138] = param_1[0x138];
  std::__cxx11::string::string((string *)(this + 0x13c),(string *)(param_1 + 0x13c));
  this[0x154] = param_1[0x154];
  std::__cxx11::string::string((string *)(this + 0x158),(string *)(param_1 + 0x158));
  this[0x170] = param_1[0x170];
  std::__cxx11::string::string((string *)(this + 0x174),(string *)(param_1 + 0x174));
  this[0x18c] = param_1[0x18c];
  std::__cxx11::string::string((string *)(this + 400),(string *)(param_1 + 400));
  this[0x1a8] = param_1[0x1a8];
  std::__cxx11::string::string((string *)(this + 0x1ac),(string *)(param_1 + 0x1ac));
  this[0x1c4] = param_1[0x1c4];
  uVar1 = *(undefined4 *)(param_1 + 0x1cc);
  uVar2 = *(undefined4 *)(param_1 + 0x1d0);
  uVar3 = *(undefined4 *)(param_1 + 0x1d4);
  *(undefined4 *)(this + 0x1c8) = *(undefined4 *)(param_1 + 0x1c8);
  *(undefined4 *)(this + 0x1cc) = uVar1;
  *(undefined4 *)(this + 0x1d0) = uVar2;
  *(undefined4 *)(this + 0x1d4) = uVar3;
  this[0x1d8] = param_1[0x1d8];
  std::__cxx11::string::string((string *)(this + 0x1dc),(string *)(param_1 + 0x1dc));
  this[500] = param_1[500];
  std::__cxx11::string::string((string *)(this + 0x1f8),(string *)(param_1 + 0x1f8));
  this[0x210] = param_1[0x210];
  std::__cxx11::string::string((string *)(this + 0x214),(string *)(param_1 + 0x214));
  this[0x22c] = param_1[0x22c];
  std::__cxx11::string::string((string *)(this + 0x230),(string *)(param_1 + 0x230));
  this[0x248] = param_1[0x248];
  *(undefined4 *)(this + 0x24c) = *(undefined4 *)(param_1 + 0x24c);
  this[0x250] = param_1[0x250];
  *(undefined4 *)(this + 0x254) = *(undefined4 *)(param_1 + 0x254);
  this[600] = param_1[600];
  std::__cxx11::string::string((string *)(this + 0x25c),(string *)(param_1 + 0x25c));
  this[0x274] = param_1[0x274];
  *(undefined4 *)(this + 0x278) = *(undefined4 *)(param_1 + 0x278);
  this[0x27c] = param_1[0x27c];
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_Rb_tree((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)(this + 0x280),(_Rb_tree *)(param_1 + 0x280));
  this[0x298] = param_1[0x298];
  return this;
}
