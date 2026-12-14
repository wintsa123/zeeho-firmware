// 功能：实现 __uninit_default<std::_Deque_iterator<AlibabaCloud::OSS::Json::Reader::ErrorInfo,AlibabaCloud::OS…：清理、释放相关资源或注销对象；调用 FUN_001ccf8a、FUN_001ccfec、FUN_001cd004、FUN_001cd01a、FUN_001ccfac，包含循环遍历。
// 名称：__uninit_default<std::_Deque_iterator<AlibabaCloud::OSS::Json::Reader::ErrorInfo,AlibabaCloud::OSS::Json::Reader::ErrorInfo&,AlibabaCloud::OSS::Json::Reader::ErrorInfo*>>
// 地址：0x1cc142
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   std::__uninitialized_default_1<false>::__uninit_default<std::_Deque_iterator<AlibabaCloud::OSS::Json::Reader::ErrorInfo,
   AlibabaCloud::OSS::Json::Reader::ErrorInfo&, AlibabaCloud::OSS::Json::Reader::ErrorInfo*>
   >(std::_Deque_iterator<AlibabaCloud::OSS::Json::Reader::ErrorInfo,
   AlibabaCloud::OSS::Json::Reader::ErrorInfo&, AlibabaCloud::OSS::Json::Reader::ErrorInfo*>,
   std::_Deque_iterator<AlibabaCloud::OSS::Json::Reader::ErrorInfo,
   AlibabaCloud::OSS::Json::Reader::ErrorInfo&, AlibabaCloud::OSS::Json::Reader::ErrorInfo*>) */

void std::__uninitialized_default_1<false>::
     __uninit_default<std::_Deque_iterator<AlibabaCloud::OSS::Json::Reader::ErrorInfo,AlibabaCloud::OSS::Json::Reader::ErrorInfo&,AlibabaCloud::OSS::Json::Reader::ErrorInfo*>>
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack00000000;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  local_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  while (iVar1 = FUN_001ccf8a(&local_20,&param_5), iVar1 != 0) {
    uVar2 = FUN_001ccfec(&local_20);
    uVar2 = FUN_001cd004(uVar2);
    FUN_001cd01a(uVar2);
    FUN_001ccfac(&local_20);
  }
  return;
}
