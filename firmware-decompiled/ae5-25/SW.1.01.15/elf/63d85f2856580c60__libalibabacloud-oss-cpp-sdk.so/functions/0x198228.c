// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<AlibabaCloud::OSS::InitiateBucketWormResult>
// 地址：0x198228
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::InitiateBucketWormResult&&
   std::forward<AlibabaCloud::OSS::InitiateBucketWormResult>(std::remove_reference<AlibabaCloud::OSS::InitiateBucketWormResult>::type&)
    */

InitiateBucketWormResult * std::forward<AlibabaCloud::OSS::InitiateBucketWormResult>(type *param_1)

{
  return (InitiateBucketWormResult *)param_1;
}
