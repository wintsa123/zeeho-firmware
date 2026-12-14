// 功能：实现 __destroy<AlibabaCloud::OSS::ObjectSummary*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::ObjectSummary*>、__addressof<AlibabaCloud::OSS::ObjectSummary>、_Destroy<AlibabaCloud::OSS::ObjectSummary>，包含循环遍历，返回处理结果。
// 名称：__destroy<AlibabaCloud::OSS::ObjectSummary*>
// 地址：0x181b34
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::ObjectSummary*>(AlibabaCloud::OSS::ObjectSummary*,
   AlibabaCloud::OSS::ObjectSummary*) */

void std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::ObjectSummary*>
               (ObjectSummary *param_1,ObjectSummary *param_2)

{
  ObjectSummary *pOVar1;
  ObjectSummary *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0xb0) {
    pOVar1 = __addressof<AlibabaCloud::OSS::ObjectSummary>(local_c);
    _Destroy<AlibabaCloud::OSS::ObjectSummary>(pOVar1);
  }
  return;
}
