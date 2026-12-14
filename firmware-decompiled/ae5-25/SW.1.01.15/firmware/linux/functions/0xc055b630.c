// 功能：释放 /dev/vcs 文件私有数据：注销 VT notifier 并 kfree poll 数据结构。
// 名称：vcs_release
// 地址：0xc055b630
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vcs_release(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x78);
  if (iVar1 != 0) {
    unregister_vt_notifier(iVar1);
    kfree(iVar1);
  }
  return 0;
}
