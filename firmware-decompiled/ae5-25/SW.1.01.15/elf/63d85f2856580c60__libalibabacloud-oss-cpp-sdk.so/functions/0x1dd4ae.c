// 功能：实现 __uninit_copy<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*>：清理、释放相关资源或注销对象；调用 __uninit_copy<AlibabaCloud::OSS::Part*, AlibabaCloud::OSS::Part*>、__addressof<AlibabaCloud::OSS::Part>、_Construct<AlibabaCloud::OSS::Part,AlibabaCloud::OSS::Part&>，包含循环遍历。
// 名称：__uninit_copy<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*>
// 地址：0x1dd4ae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Part*
   std::__uninitialized_copy<false>::__uninit_copy<AlibabaCloud::OSS::Part*,
   AlibabaCloud::OSS::Part*>(AlibabaCloud::OSS::Part*, AlibabaCloud::OSS::Part*,
   AlibabaCloud::OSS::Part*) */

Part * std::__uninitialized_copy<false>::
       __uninit_copy<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*>
                 (Part *param_1,Part *param_2,Part *param_3)

{
  Part *pPVar1;
  Part *local_14;
  Part *local_c;

  local_c = param_3;
  for (local_14 = param_1; local_14 != param_2; local_14 = local_14 + 0x48) {
    pPVar1 = __addressof<AlibabaCloud::OSS::Part>(local_c);
    _Construct<AlibabaCloud::OSS::Part,AlibabaCloud::OSS::Part&>(pPVar1,local_14);
    local_c = local_c + 0x48;
  }
  return local_c;
}
