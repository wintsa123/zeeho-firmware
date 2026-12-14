// 功能：等待 inode 写回完成：用 inode->i_state(inode+0x60) 第 7 位(I_SYNC) 对应的 bit_waitqueue 构造等待键，调用 __wait_on_bit 以 TASK_INTERRUPTIBLE(2) 睡眠，循环直到 i_state 的 I_SYNC 位清除后返回。
// 名称：__inode_wait_for_writeback
// 地址：0xc04aad58
// 组件：Linux
// 反编译器：Ghidra 12.2

void __inode_wait_for_writeback(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 ****ppppuStack_18;
  undefined4 ****ppppuStack_14;

  iStack_30 = param_1 + 0x60;
  uStack_2c = 7;
  uStack_20 = *(undefined4 *)(((uint)&iStack_30 & 0xffffe000) + 0xc);
  uStack_28 = 0;
  uStack_24 = 0;
  ppppuStack_18 = &ppppuStack_18;
  uStack_1c = 0xc043a269;
  ppppuStack_14 = ppppuStack_18;
  uVar1 = bit_waitqueue();
  iVar2 = *(int *)(param_1 + 0x60);
  while (iVar2 << 0x18 < 0) {
    __wait_on_bit(uVar1,&iStack_30,0xc06cd4e1,2);
    iVar2 = *(int *)(param_1 + 0x60);
  }
  return;
}
