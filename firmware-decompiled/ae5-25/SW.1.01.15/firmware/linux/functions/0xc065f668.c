// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x4d8 处的操作。
// 名称：tcp_verify_retransmit_hint
// 地址：0xc065f668
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_verify_retransmit_hint(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x4d8) == 0) {
    uVar1 = *(uint *)(param_1 + 0x4c8);
    if (*(uint *)(param_1 + 0x43c) < uVar1) goto LAB_c065f67c;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x4c8);
    if (-1 < *(int *)(param_2 + 0x18) - *(int *)(*(int *)(param_1 + 0x4d8) + 0x18))
    goto LAB_c065f67c;
  }
  *(int *)(param_1 + 0x4d8) = param_2;
LAB_c065f67c:
  if (uVar1 == 0) {
    iVar2 = *(int *)(param_2 + 0x1c);
  }
  else {
    iVar2 = *(int *)(param_2 + 0x1c);
    if (-1 < *(int *)(param_1 + 0x534) - iVar2) {
      return;
    }
  }
  *(int *)(param_1 + 0x534) = iVar2;
  return;
}
