// 功能：设置或清除可连接模式：更新 hci_stack+0x350 的 bit1 并在变化时置位待处理标志后运行 HCI 状态机。
// 名称：lib_gap_connectable_control
// 地址：0x592e8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_connectable_control(char param_1)

{
  uint *puVar1;
  int iVar2;
  byte bVar3;

  iVar2 = DAT_00159b68;
  bVar3 = *(byte *)(DAT_00159b68 + 0x350) & 0xfd | param_1 << 1;
  if (*(byte *)(DAT_00159b68 + 0x350) != bVar3) {
    puVar1 = (uint *)(DAT_00159b68 + 0x34c);
    *(byte *)(DAT_00159b68 + 0x350) = bVar3;
    if (-1 < (int)(*puVar1 << 0x1c)) {
      *(uint *)(iVar2 + 0x34c) = *puVar1 | 8;
      FUN_00058010();
      return;
    }
  }
  return;
}
