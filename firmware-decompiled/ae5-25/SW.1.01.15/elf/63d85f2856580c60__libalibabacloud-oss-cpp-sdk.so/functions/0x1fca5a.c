// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x001fca70，返回处理结果。
// 名称：FUN_001fca5a
// 地址：0x1fca5a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001fca70 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

LiveChannelInfo * FUN_001fca5a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  LiveChannelInfo *pLVar1;

  pLVar1 = std::__uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<AlibabaCloud::OSS::LiveChannelInfo*>,AlibabaCloud::OSS::LiveChannelInfo*>
                     (param_1,param_2,param_3);
  return pLVar1;
}
