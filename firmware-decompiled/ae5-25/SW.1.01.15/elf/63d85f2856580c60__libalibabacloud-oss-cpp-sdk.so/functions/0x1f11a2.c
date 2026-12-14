// 功能：实现 __uninit_copy<std::move_iterator<AlibabaCloud::OSS::LiveRecord*>,AlibabaCloud::OSS::LiveRecord*>：清理、释放相关资源或注销对象；调用 FUN_001f1236、FUN_0019b720、FUN_001f127a、FUN_001f12d6、FUN_001f1258，包含循环遍历。
// 名称：__uninit_copy<std::move_iterator<AlibabaCloud::OSS::LiveRecord*>,AlibabaCloud::OSS::LiveRecord*>
// 地址：0x1f11a2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LiveRecord*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<AlibabaCloud::OSS::LiveRecord*>,
   AlibabaCloud::OSS::LiveRecord*>(std::move_iterator<AlibabaCloud::OSS::LiveRecord*>,
   std::move_iterator<AlibabaCloud::OSS::LiveRecord*>, AlibabaCloud::OSS::LiveRecord*) */

LiveRecord *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<AlibabaCloud::OSS::LiveRecord*>,AlibabaCloud::OSS::LiveRecord*>
          (undefined4 param_1,undefined4 param_2,LiveRecord *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  LiveRecord *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (iVar1 = FUN_001f1236(local_1c,&local_20), iVar1 != 0) {
    uVar2 = FUN_0019b720(local_14);
    uVar3 = FUN_001f127a(local_1c);
    FUN_001f12d6(uVar2,uVar3);
    FUN_001f1258(local_1c);
    local_14 = local_14 + 0x48;
  }
  return local_14;
}
