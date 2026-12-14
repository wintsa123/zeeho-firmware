// 功能：读取当前内核时间并按当前文件系统的时间粒度截断，返回可写入 inode 的时间
// 名称：current_fs_time
// 地址：0xc0443794
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 current_fs_time(undefined4 param_1,int param_2)

{
  undefined4 auStack_20 [2];
  undefined4 uStack_18;

  current_kernel_time64(auStack_20);
  timespec_trunc(param_1,auStack_20[0],uStack_18,*(undefined4 *)(param_2 + 0x264),auStack_20[0],
                 uStack_18);
  return param_1;
}
