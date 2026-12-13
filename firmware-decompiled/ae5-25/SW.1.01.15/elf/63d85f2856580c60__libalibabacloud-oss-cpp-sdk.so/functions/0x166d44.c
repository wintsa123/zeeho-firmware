// 功能：通过过程链接表转发对 atoll 的调用。
// 名称：atoll
// 地址：0x166d44
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong atoll(char *__nptr)

{
  undefined4 extraout_r0;
  undefined4 extraout_r1;

  atoll(__nptr);
  return CONCAT44(extraout_r1,extraout_r0);
}
