// 功能：删除目录：内联扫描子项链表判断目录是否为空，发现有效子项返回 -ENOTEMPTY(0xffffffd9)；否则先 drop_nlink 被删目录 inode，再 simple_unlink 解除父目录项，最后 drop_nlink 父目录 inode 并返回 0。
// 名称：simple_rmdir
// 地址：0xc04aaa58
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 simple_rmdir(undefined4 param_1,int param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_2 + 0x78);
  while( true ) {
    if ((int *)(param_2 + 0x78) == piVar1) {
      drop_nlink(*(undefined4 *)(param_2 + 0x28));
      simple_unlink(param_1,param_2);
      drop_nlink(param_1);
      return 0;
    }
    if ((piVar1[-0x12] != 0) && (piVar1[-0x19] != 0)) break;
    piVar1 = (int *)*piVar1;
  }
  return 0xffffffd9;
}
