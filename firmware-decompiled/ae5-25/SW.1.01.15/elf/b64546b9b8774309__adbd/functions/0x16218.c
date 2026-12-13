// 功能：功能未能确认；可见对 socketpair、fcntl 的调用。
// 名称：FUN_00016218
// 地址：0x16218
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00016218(void)

{
  int iVar1;
  int local_18;
  int local_14;

  iVar1 = socketpair(1,1,0,&local_18);
  if (iVar1 < 0) {
    FUN_00012a14("cannot open transport registration socketpair");
  }
  else {
    fcntl(local_18,2,1);
    fcntl(local_14,2,1);
  }
  DAT_000e2298 = local_18;
  FUN_00014770(&DAT_000e3498,local_14,&LAB_00015e14_1,0);
  FUN_000149dc(&DAT_000e3498,1);
  return;
}
