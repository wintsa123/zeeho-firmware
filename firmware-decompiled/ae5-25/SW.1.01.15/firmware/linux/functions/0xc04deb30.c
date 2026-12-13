// 功能：功能未能确认；可见对 fasync_helper 的调用。
// 名称：fuse_dev_fasync
// 地址：0xc04deb30
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_dev_fasync(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_2 + 0x78) == 0) {
    return 0xffffffff;
  }
  uVar1 = fasync_helper();
  return uVar1;
}
