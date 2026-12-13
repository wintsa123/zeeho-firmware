// 功能：功能未能确认。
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
