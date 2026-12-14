// 功能：遍历并清除挂载上的全部 pin：从 mnt+0xa0 取 pin 链表头，逐个用容器偏移(-0x14)得 pin 指针调用 pin_kill，再重新读取链表头直到为空，阻塞等待各 pin 完成解除。
// 名称：mnt_pin_kill
// 地址：0xc04aee94
// 组件：Linux
// 反编译器：Ghidra 12.2

void mnt_pin_kill(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xa0);
  while (iVar1 != 0) {
    pin_kill(iVar1 + -0x14);
    iVar1 = *(int *)(param_1 + 0xa0);
  }
  return;
}
