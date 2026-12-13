// 功能：GetObjectTorrentResult：执行赋值操作。
// 名称：operator=
// 地址：0x1eef2a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectTorrentResult::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>&&)
    */

GetObjectTorrentResult * __thiscall
Aws::S3::Model::GetObjectTorrentResult::operator=
          (GetObjectTorrentResult *this,AmazonWebServiceResult *param_1)

{
  ResponseStream *pRVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_64;
  undefined4 local_60;
  string asStack_5c [24];
  allocator aaStack_44 [4];
  undefined4 local_40;
  string asStack_3c [24];
  allocator aaStack_24 [4];
  undefined4 local_20;
  _Rb_tree_const_iterator *local_1c;
  _Rb_tree_const_iterator *local_18;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_14;

  pRVar1 = (ResponseStream *)
           AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>::TakeOwnershipOfPayload
                     ((AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream> *)param_1);
  Aws::Utils::Stream::ResponseStream::operator=((ResponseStream *)this,pRVar1);
  local_14 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>::
                GetHeaderValueCollection_abi_cxx11_
                          ((AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream> *)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_5c,"x-amz-request-charged",aaStack_44);
  local_60 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find(local_14,asStack_5c);
  local_18 = (_Rb_tree_const_iterator *)&local_60;
  std::__cxx11::string::~string(asStack_5c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
  local_40 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_14);
  iVar2 = std::operator!=(local_18,(_Rb_tree_const_iterator *)&local_40);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_18);
    uVar3 = RequestChargedMapper::GetRequestChargedForName((string *)(iVar2 + 0x18));
    *(undefined4 *)(this + 4) = uVar3;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_3c,"x-amz-request-id",aaStack_24);
  local_64 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find(local_14,asStack_3c);
  local_1c = (_Rb_tree_const_iterator *)&local_64;
  std::__cxx11::string::~string(asStack_3c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
  local_20 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_14);
  iVar2 = std::operator!=(local_1c,(_Rb_tree_const_iterator *)&local_20);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_1c);
    std::__cxx11::string::operator=((string *)(this + 8),(string *)(iVar2 + 0x18));
  }
  return this;
}
