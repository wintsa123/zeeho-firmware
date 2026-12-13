// 功能：功能未能确认；可见对 disableIRQinterrupts、__watchdog_ping 的调用。
// 名称：watchdog_ping
// 地址：0xc05efaf0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint watchdog_ping(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char in_OV;
  bool bVar5;
  byte in_Q;

  uVar1 = *(uint *)(param_1 + 0x54) & 2;
  iVar2 = *(uint *)(param_1 + 0x54) << 0x1f;
  bVar5 = iVar2 < 0;
  if (!bVar5) {
    uVar3 = *(uint *)(param_1 + 0x54);
    uVar1 = uVar3 & 0x10;
    iVar2 = uVar3 << 0x1c;
    bVar5 = iVar2 < 0;
    if (!bVar5) {
      return (uVar3 & 0xf) >> 3;
    }
  }
  iVar4 = *(int *)(param_1 + 0x50);
  disableIRQinterrupts();
  *(uint *)(iVar4 + 0x88) = *(uint *)(iVar4 + 0x88) | 4;
  *(undefined4 *)(iVar4 + 0x50) = 0xffff8ad0;
  uVar1 = __watchdog_ping(param_1,(uint)(byte)(bVar5 << 4 | (iVar2 == 0) << 3 | (uVar1 != 0) << 2 |
                                               in_OV << 1 | in_Q) << 0x1b);
  return uVar1;
}
