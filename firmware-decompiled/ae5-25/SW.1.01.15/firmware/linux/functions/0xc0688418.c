// 功能：TCP diag信息获取：调用tcp_get_info把TCP状态、rtt、拥塞窗口、序列号等填入tcp_info。
// 名称：tcp_diag_get_info
// 地址：0xc0688418
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_diag_get_info(int param_1,int param_2,int param_3)

{
  uint uVar1;

  if (*(char *)(param_1 + 0x12) == '\n') {
    *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(param_1 + 0x134);
    *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(param_1 + 0x138);
  }
  else if (*(short *)(param_1 + 0xe2) == 1) {
    uVar1 = *(int *)(param_1 + 0x378) - *(int *)(param_1 + 0x37c);
    *(uint *)(param_2 + 0x38) = uVar1 & ~((int)uVar1 >> 0x1f);
    *(int *)(param_2 + 0x3c) = *(int *)(param_1 + 0x4bc) - *(int *)(param_1 + 0x398);
  }
  if (param_3 == 0) {
    return;
  }
  tcp_get_info();
  return;
}
