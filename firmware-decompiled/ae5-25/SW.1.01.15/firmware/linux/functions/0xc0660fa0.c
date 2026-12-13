// 功能：功能未能确认；可见对 tcp_any_retrans_done_part_0 的调用。
// 名称：tcp_try_keep_open
// 地址：0xc0660fa0
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_try_keep_open(int param_1)

{
  uint uVar1;
  code *pcVar2;

  if ((*(int *)(param_1 + 0x4c8) + *(int *)(param_1 + 0x4cc) == 0) &&
     (*(int *)(param_1 + 0x43c) == 0)) {
    uVar1 = tcp_any_retrans_done_part_0();
    if ((*(byte *)(param_1 + 0x2d4) & 0x3f) != uVar1) {
LAB_c0660fd8:
      pcVar2 = *(code **)(*(int *)(param_1 + 0x2c8) + 0x20);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(param_1,uVar1 & 0xff);
      }
      *(undefined4 *)(param_1 + 0x53c) = *(undefined4 *)(param_1 + 900);
      *(byte *)(param_1 + 0x2d4) = *(byte *)(param_1 + 0x2d4) & 0xc0 | (byte)uVar1 & 0x3f;
      return;
    }
  }
  else {
    uVar1 = 1;
    if ((*(byte *)(param_1 + 0x2d4) & 0x3f) != 1) goto LAB_c0660fd8;
  }
  return;
}
