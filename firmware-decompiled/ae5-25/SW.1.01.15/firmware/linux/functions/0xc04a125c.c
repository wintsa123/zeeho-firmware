// 功能：绑定刚分配的新 inode：取父引用并 __d_instantiate，随后由于 inode 已不处于 I_NEW 状态，wake_up_bit 唤醒等待 inode 初始化的进程；处理 dentry 已绑定 inode 的异常。
// 名称：d_instantiate_new
// 地址：0xc04a125c
// 组件：Linux
// 反编译器：Ghidra 12.2

void d_instantiate_new(int param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0x84) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04a1284);
    (*pcVar1)();
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    dget_parent_part_0();
  }
  __d_instantiate();
  uVar2 = *(uint *)(param_2 + 0x60);
  if (-1 < (int)(uVar2 << 0x1c)) {
    warn_slowpath_null("fs/dcache.c",0x74c);
    uVar2 = *(uint *)(param_2 + 0x60);
  }
  *(uint *)(param_2 + 0x60) = uVar2 & 0xfffffff7;
  wake_up_bit((uint *)(param_2 + 0x60),3);
  return;
}
