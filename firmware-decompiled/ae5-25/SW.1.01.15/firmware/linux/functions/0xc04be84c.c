// 功能：初始化栈上 file_lock：用 __memzero 清 0x78 字节，设置 +4/+8 与 +0x14/+0x18 两组自指链表头、清 +0xc/+0x10，初始化 fl_wait 等待队列（+0x34，名 "&fl->fl_wait"）
// 名称：locks_init_lock
// 地址：0xc04be84c
// 组件：Linux
// 反编译器：Ghidra 12.2

void locks_init_lock(int param_1)

{
  __memzero(param_1,0x78);
  *(int *)(param_1 + 4) = param_1 + 4;
  *(int *)(param_1 + 8) = param_1 + 4;
  *(int *)(param_1 + 0x14) = param_1 + 0x14;
  *(int *)(param_1 + 0x18) = param_1 + 0x14;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  __init_waitqueue_head(param_1 + 0x34,"&fl->fl_wait",0xc084499c);
  return;
}
