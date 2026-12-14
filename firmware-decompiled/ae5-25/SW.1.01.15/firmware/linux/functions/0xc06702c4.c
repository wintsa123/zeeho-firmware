// 功能：检查并标记应用受限：当未确认数据少于应用写入量或接收窗口紧张时，按队列字节与 snd_una 差值设置 lsndtime/app-limited 时间戳。
// 名称：tcp_rate_check_app_limited
// 地址：0xc06702c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_rate_check_app_limited(int param_1)

{
  uint uVar1;
  int iVar2;

  if ((*(uint *)(param_1 + 0x3e4) <= (uint)(*(int *)(param_1 + 0x4bc) - *(int *)(param_1 + 900))) ||
     (0x180 < *(int *)(param_1 + 200) - 1U)) {
    return;
  }
  uVar1 = ((*(int *)(param_1 + 0x438) + *(uint *)(param_1 + 0x43c)) - *(int *)(param_1 + 0x4cc)) -
          *(uint *)(param_1 + 0x4c8);
  if (*(uint *)(param_1 + 0x4c8) <= *(uint *)(param_1 + 0x43c) && uVar1 < *(uint *)(param_1 + 0x470)
     ) {
    iVar2 = uVar1 + *(int *)(param_1 + 0x490);
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    *(int *)(param_1 + 0x498) = iVar2;
  }
  return;
}
