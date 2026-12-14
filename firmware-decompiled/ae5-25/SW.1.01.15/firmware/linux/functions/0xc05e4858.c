// 功能：PS/2 命令中止通知：唤醒 ps2dev 等待队列，让正在等待应答的命令线程退出。
// 名称：ps2_cmd_aborted
// 地址：0xc05e4858
// 组件：Linux
// 反编译器：Ghidra 12.2

void ps2_cmd_aborted(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x18);
  if ((int)(uVar1 << 0x1f) < 0) {
    *(undefined1 *)(param_1 + 0x25) = 1;
  }
  if ((uVar1 & 3) == 0) {
    *(uint *)(param_1 + 0x18) = uVar1 & 0x10;
    return;
  }
  __wake_up(param_1 + 0x10,3,1,0);
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0x10;
  return;
}
