// 功能：功能未能确认。
// 名称：__destroy<AlibabaCloud::OSS::Bucket*>
// 地址：0x19ac42
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Bucket*>(AlibabaCloud::OSS::Bucket*,
   AlibabaCloud::OSS::Bucket*) */

void std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Bucket*>
               (Bucket *param_1,Bucket *param_2)

{
  Bucket *pBVar1;
  Bucket *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0xac) {
    pBVar1 = __addressof<AlibabaCloud::OSS::Bucket>(local_c);
    _Destroy<AlibabaCloud::OSS::Bucket>(pBVar1);
  }
  return;
}
