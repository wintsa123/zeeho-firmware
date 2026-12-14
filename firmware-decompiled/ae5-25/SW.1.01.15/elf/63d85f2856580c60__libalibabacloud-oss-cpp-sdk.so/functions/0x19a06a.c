// 功能：实现 __destroy<AlibabaCloud::OSS::Tag*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Tag*>、__addressof<AlibabaCloud::OSS::Tag>、_Destroy<AlibabaCloud::OSS::Tag>，包含循环遍历，返回处理结果。
// 名称：__destroy<AlibabaCloud::OSS::Tag*>
// 地址：0x19a06a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Tag*>(AlibabaCloud::OSS::Tag*,
   AlibabaCloud::OSS::Tag*) */

void std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Tag*>(Tag *param_1,Tag *param_2)

{
  Tag *pTVar1;
  Tag *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x30) {
    pTVar1 = __addressof<AlibabaCloud::OSS::Tag>(local_c);
    _Destroy<AlibabaCloud::OSS::Tag>(pTVar1);
  }
  return;
}
