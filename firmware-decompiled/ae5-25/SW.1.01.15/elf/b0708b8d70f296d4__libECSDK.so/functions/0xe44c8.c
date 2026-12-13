// 功能：通过过程链接表转发对 NOTICEREF_new 的调用。
// 名称：NOTICEREF_new
// 地址：0xe44c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NOTICEREF * NOTICEREF_new(void)

{
  NOTICEREF *pNVar1;

  pNVar1 = NOTICEREF_new();
  return pNVar1;
}
