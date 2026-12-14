// 功能：中止 skb 序列读取并释放在遍历中持有的页引用：若状态中记录了页引用，则递减对应页的引用计数并清除状态，防止未读完时泄漏页面。
// 名称：skb_abort_seq_read
// 地址：0xc061b598
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_abort_seq_read(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_8;

  if (*(int *)(param_1 + 0x18) != 0) {
    iVar1 = *(int *)(((uint)&uStack_8 & 0xffffe000) + 0xc);
    *(int *)(iVar1 + 0x468) = *(int *)(iVar1 + 0x468) + -1;
    if (*(int *)(*(int *)(((uint)&uStack_8 & 0xffffe000) + 0xc) + 0x468) < 0) {
      uStack_8 = param_4;
      warn_slowpath_null("include/linux/uaccess.h",0x12);
    }
  }
  return;
}
