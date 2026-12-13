// 功能：功能未能确认。
// 名称：FUN_001f10e8
// 地址：0x1f10e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001f10fe */
/* WARNING: Restarted to delay deadcode elimination for space: register */

LiveRecord * FUN_001f10e8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  LiveRecord *pLVar1;

  pLVar1 = std::__uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<AlibabaCloud::OSS::LiveRecord*>,AlibabaCloud::OSS::LiveRecord*>
                     (param_1,param_2,param_3);
  return pLVar1;
}
