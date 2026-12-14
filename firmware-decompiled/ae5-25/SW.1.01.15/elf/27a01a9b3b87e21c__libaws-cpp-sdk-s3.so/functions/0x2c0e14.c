// 功能：实现 operator<<：处理相关业务逻辑；调用 Aws::Client::TEMPNAMEPLACEHOLDERVALUE、GetResponseCode、GetRemoteHostIpAddress_abi_cxx11_、GetRequestId_abi_cxx11_、GetExceptionName_abi_cxx11_，使用字符串 "HTTP response code:"，包含循环遍历，返回处理结果。
// 名称：operator<<
// 地址：0x2c0e14
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::ostream& Aws::Client::TEMPNAMEPLACEHOLDERVALUE(std::ostream&,
   Aws::Client::AWSError<Aws::S3::S3Errors> const&) */

ostream * Aws::Client::operator<<(ostream *param_1,AWSError *param_2)

{
  ostream *poVar1;
  int iVar2;
  string *psVar3;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *this;
  uint uVar4;
  undefined4 local_20;
  undefined4 local_1c;
  string *local_18;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_14;

  poVar1 = std::operator<<(param_1,"HTTP response code: ");
  iVar2 = AWSError<Aws::S3::S3Errors>::GetResponseCode((AWSError<Aws::S3::S3Errors> *)param_2);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,iVar2);
  poVar1 = std::operator<<(poVar1,"\n");
  poVar1 = std::operator<<(poVar1,"Resolved remote host IP address: ");
  psVar3 = (string *)
           AWSError<Aws::S3::S3Errors>::GetRemoteHostIpAddress_abi_cxx11_
                     ((AWSError<Aws::S3::S3Errors> *)param_2);
  poVar1 = std::operator<<(poVar1,psVar3);
  poVar1 = std::operator<<(poVar1,"\n");
  poVar1 = std::operator<<(poVar1,"Request ID: ");
  psVar3 = (string *)
           AWSError<Aws::S3::S3Errors>::GetRequestId_abi_cxx11_
                     ((AWSError<Aws::S3::S3Errors> *)param_2);
  poVar1 = std::operator<<(poVar1,psVar3);
  poVar1 = std::operator<<(poVar1,"\n");
  poVar1 = std::operator<<(poVar1,"Exception name: ");
  psVar3 = (string *)
           AWSError<Aws::S3::S3Errors>::GetExceptionName_abi_cxx11_
                     ((AWSError<Aws::S3::S3Errors> *)param_2);
  poVar1 = std::operator<<(poVar1,psVar3);
  poVar1 = std::operator<<(poVar1,"\n");
  poVar1 = std::operator<<(poVar1,"Error message: ");
  psVar3 = (string *)
           AWSError<Aws::S3::S3Errors>::GetMessage_abi_cxx11_
                     ((AWSError<Aws::S3::S3Errors> *)param_2);
  poVar1 = std::operator<<(poVar1,psVar3);
  poVar1 = std::operator<<(poVar1,"\n");
  this = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)AWSError<Aws::S3::S3Errors>::GetResponseHeaders_abi_cxx11_
                      ((AWSError<Aws::S3::S3Errors> *)param_2);
  uVar4 = std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::size(this);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,uVar4);
  std::operator<<(poVar1," response headers:");
  local_14 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AWSError<Aws::S3::S3Errors>::GetResponseHeaders_abi_cxx11_
                          ((AWSError<Aws::S3::S3Errors> *)param_2);
  local_1c = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::begin(local_14);
  local_20 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_14);
  while (iVar2 = std::operator!=((_Rb_tree_const_iterator *)&local_1c,
                                 (_Rb_tree_const_iterator *)&local_20), iVar2 != 0) {
    local_18 = (string *)
               std::
               _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
               operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_1c);
    poVar1 = std::operator<<(param_1,"\n");
    poVar1 = std::operator<<(poVar1,local_18);
    poVar1 = std::operator<<(poVar1," : ");
    std::operator<<(poVar1,local_18 + 0x18);
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)&local_1c);
  }
  return param_1;
}
