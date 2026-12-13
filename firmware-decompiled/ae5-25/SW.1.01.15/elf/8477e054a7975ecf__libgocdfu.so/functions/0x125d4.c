// 功能：功能未能确认；可见对 free 的调用。
// 名称：smReleaseFilePath
// 地址：0x125d4
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

void smReleaseFilePath(void)

{
  if (DAT_000235cc != (void *)0x0) {
    free(DAT_000235cc);
  }
  DAT_000235cc = (void *)0x0;
  return;
}
