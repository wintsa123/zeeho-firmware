// 功能：直接 I/O 文件 mmap 校验：带写入的映射返回 -ENODEV；否则先 invalidate_inode_pages2 丢弃页缓存，再调用 generic_file_mmap。
// 名称：fuse_direct_mmap
// 地址：0xc04e32ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_direct_mmap(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;

  if (*(int *)(param_2 + 0x28) << 0x18 < 0) {
    return 0xffffffed;
  }
  invalidate_inode_pages2(*(undefined4 *)(param_1 + 0x8c));
  uVar1 = generic_file_mmap(param_1,param_2,extraout_r2,param_4);
  return uVar1;
}
