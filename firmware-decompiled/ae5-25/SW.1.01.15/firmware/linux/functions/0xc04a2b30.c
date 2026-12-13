// 功能：功能未能确认；可见对 current_kernel_time64、warn_slowpath_fmt 的调用。
// 名称：current_time
// 地址：0xc04a2b30
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * current_time(undefined4 *param_1,int param_2)

{
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;

  current_kernel_time64(&uStack_28);
  if (*(int *)(param_2 + 0x1c) == 0) {
    warn_slowpath_fmt("fs/inode.c",0x852,
                      "current_time() called with uninitialized super_block in the inode");
    *param_1 = uStack_28;
    param_1[1] = uStack_20;
    return param_1;
  }
  uStack_24 = uStack_20;
  timespec_trunc(param_1,uStack_28,uStack_20,*(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x264));
  return param_1;
}
