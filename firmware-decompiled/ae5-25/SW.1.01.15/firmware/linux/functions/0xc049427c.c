// 功能：释放 grab_super 取得的超级块：up_read s_umount 并递减 s_count，归零时销毁超级块
// 名称：drop_super
// 地址：0xc049427c
// 组件：Linux
// 反编译器：Ghidra 12.2

void drop_super(int param_1)

{
  int iVar1;

  up_read(param_1 + 0x44);
  iVar1 = *(int *)(param_1 + 0x50) + -1;
  *(int *)(param_1 + 0x50) = iVar1;
  if (iVar1 == 0) {
    __put_super_part_0(param_1);
    return;
  }
  return;
}
