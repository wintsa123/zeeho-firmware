// 功能：复位 HCD 端点：驱动提供 reset_endpoint 时调用；否则按端点地址计算位掩码并清除 HCD 中的端点状态位。
// 名称：usb_hcd_reset_endpoint
// 地址：0xc05c0f44
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_hcd_reset_endpoint(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*(int *)(param_1 + 0x34) + 0x9c) + 0x48);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc05c0f56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  bVar1 = *(byte *)(param_2 + 2);
  bVar2 = *(byte *)(param_2 + 3);
  uVar3 = 1 << (bVar1 & 0xf);
  if ((char)bVar1 < 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 4;
  }
  *(uint *)(iVar4 + param_1 + 0x28) = *(uint *)(iVar4 + param_1 + 0x28) & ~uVar3;
  if ((bVar2 & 3) == 0) {
    param_1 = param_1 + ((int)(char)bVar1 >> 5 & 4U);
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & ~uVar3;
  }
  return;
}
