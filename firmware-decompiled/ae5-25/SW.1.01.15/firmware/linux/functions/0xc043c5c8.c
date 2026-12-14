// 功能：关闭 /dev/kmsg：释放 devkmsg 用户结构、清理缓冲，并打印关闭时仍有未读日志的提示信息。
// 名称：devkmsg_release
// 地址：0xc043c5c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 devkmsg_release(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_88 [128];

  iVar1 = *(int *)(param_2 + 0x78);
  if (iVar1 != 0) {
    if ((*(int *)(iVar1 + 0x20) << 0x1f < 0) && (*(int *)(iVar1 + 0x18) != 0)) {
      printk(&DAT_c074ee68,*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x30c);
      *(undefined4 *)(iVar1 + 0x18) = 0;
    }
    kfree(iVar1);
  }
  return 0;
}
