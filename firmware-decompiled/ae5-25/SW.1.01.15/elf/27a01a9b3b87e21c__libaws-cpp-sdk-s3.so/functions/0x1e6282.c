// 功能：GetBucketPolicyResult：执行赋值操作。
// 名称：operator=
// 地址：0x1e6282
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketPolicyResult::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>&&)
    */

GetBucketPolicyResult * __thiscall
Aws::S3::Model::GetBucketPolicyResult::operator=
          (GetBucketPolicyResult *this,AmazonWebServiceResult *param_1)

{
  ResponseStream *pRVar1;
  int iVar2;
  undefined4 local_3c;
  string asStack_38 [24];
  allocator aaStack_20 [4];
  undefined4 local_1c;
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
  std::__cxx11::string::string(asStack_38,"x-amz-request-id",aaStack_20);
  local_3c = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find(local_14,asStack_38);
  local_18 = (_Rb_tree_const_iterator *)&local_3c;
  std::__cxx11::string::~string(asStack_38);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
  local_1c = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_14);
  iVar2 = std::operator!=(local_18,(_Rb_tree_const_iterator *)&local_1c);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_18);
    std::__cxx11::string::operator=((string *)(this + 4),(string *)(iVar2 + 0x18));
  }
  return this;
}
