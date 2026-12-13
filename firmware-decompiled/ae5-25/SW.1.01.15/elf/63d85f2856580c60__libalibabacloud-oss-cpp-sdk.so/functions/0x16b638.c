// 功能：通过过程链接表转发对 std::_Destroy 的调用。
// 名称：_Destroy<AlibabaCloud::OSS::ObjectSummary*,AlibabaCloud::OSS::ObjectSummary>
// 地址：0x16b638
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Destroy<AlibabaCloud::OSS::ObjectSummary*,AlibabaCloud::OSS::ObjectSummary>
               (ObjectSummary *param_1,ObjectSummary *param_2,allocator *param_3)

{
  _Destroy<AlibabaCloud::OSS::ObjectSummary*,AlibabaCloud::OSS::ObjectSummary>
            (param_1,param_2,param_3);
  return;
}
