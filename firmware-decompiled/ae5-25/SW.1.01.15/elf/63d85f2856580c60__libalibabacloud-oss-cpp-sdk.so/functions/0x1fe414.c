// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x001fe42a，返回处理结果。
// 名称：FUN_001fe414
// 地址：0x1fe414
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001fe42a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

MultipartUpload * FUN_001fe414(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  MultipartUpload *pMVar1;

  pMVar1 = std::__uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<AlibabaCloud::OSS::MultipartUpload*>,AlibabaCloud::OSS::MultipartUpload*>
                     (param_1,param_2,param_3);
  return pMVar1;
}
