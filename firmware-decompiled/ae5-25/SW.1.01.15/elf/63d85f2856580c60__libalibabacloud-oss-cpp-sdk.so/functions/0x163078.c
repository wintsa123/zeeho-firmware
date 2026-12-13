// 功能：通过过程链接表转发对 timegm 的调用。
// 名称：timegm
// 地址：0x163078
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t timegm(tm *__tp)

{
  time_t tVar1;

  tVar1 = timegm(__tp);
  return tVar1;
}
