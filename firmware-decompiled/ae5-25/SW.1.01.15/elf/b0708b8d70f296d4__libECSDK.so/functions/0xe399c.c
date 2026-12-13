// 功能：通过过程链接表转发对 DIST_POINT_new 的调用。
// 名称：DIST_POINT_new
// 地址：0xe399c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIST_POINT * DIST_POINT_new(void)

{
  DIST_POINT *pDVar1;

  pDVar1 = DIST_POINT_new();
  return pDVar1;
}
