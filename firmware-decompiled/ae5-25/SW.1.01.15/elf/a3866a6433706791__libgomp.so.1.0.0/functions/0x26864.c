// 功能：功能未能确认；可见对 clock_getres、VectorSignedToFloat 的调用。
// 名称：omp_get_wtick_
// 地址：0x26864
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 omp_get_wtick_(void)

{
  int iVar1;
  uint in_fpscr;
  double dVar2;
  double dVar3;
  timespec tStack_10;

  iVar1 = clock_getres(1,&tStack_10);
  if (iVar1 < 0) {
    clock_getres(0,&tStack_10);
  }
  dVar2 = (double)VectorSignedToFloat(tStack_10.tv_nsec,(byte)(in_fpscr >> 0x16) & 3);
  dVar3 = (double)VectorSignedToFloat(tStack_10.tv_sec,(byte)(in_fpscr >> 0x16) & 3);
  return SUB84(dVar2 / 1000000000.0 + dVar3,0);
}
