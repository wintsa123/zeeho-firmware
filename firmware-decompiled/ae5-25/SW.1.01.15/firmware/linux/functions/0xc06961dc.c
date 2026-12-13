// 功能：功能未能确认；可见对 unix_dgram_peer_wake_me、disableIRQinterrupts 的调用。
// 名称：unix_dgram_poll
// 地址：0xc06961dc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint unix_dgram_poll(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *(int *)(param_2 + 0x14);
  if ((param_3 != (undefined4 *)0x0) &&
     (*(int *)(iVar2 + 0xb4) != 0 && (code *)*param_3 != (code *)0x0)) {
    (*(code *)*param_3)();
  }
  if ((*(int *)(iVar2 + 300) != 0) || (uVar3 = 0, *(int *)(iVar2 + 0x11c) != iVar2 + 0x11c)) {
    if ((*(uint *)(iVar2 + 0x50) & 0x800000) == 0) {
      uVar3 = 8;
    }
    else {
      uVar3 = 10;
    }
  }
  if ((int)((uint)*(byte *)(iVar2 + 0x17e) << 0x1f) < 0) {
    uVar3 = uVar3 | 0x2041;
  }
  if (*(byte *)(iVar2 + 0x17e) == 3) {
    uVar3 = uVar3 | 0x10;
  }
  if (*(int *)(iVar2 + 0x7c) != iVar2 + 0x7c) {
    uVar3 = uVar3 | 0x41;
  }
  if (*(short *)(iVar2 + 0xe2) == 5) {
    if (*(char *)(iVar2 + 0x12) == '\a') {
      uVar3 = uVar3 | 0x10;
    }
    if (*(char *)(iVar2 + 0x12) == '\x02') {
      return uVar3;
    }
  }
  if ((param_3 == (undefined4 *)0x0) || ((param_3[1] & 0x304) != 0)) {
    if (((*(char *)(iVar2 + 0x12) == '\n') || (*(int *)(iVar2 + 0xd0) < *(int *)(iVar2 + 200) * 4))
       || ((((iVar1 = *(int *)(iVar2 + 0x1ec), iVar1 != 0 && (*(int *)(iVar1 + 0x1ec) != iVar2)) &&
            (*(uint *)(iVar1 + 0x138) < *(uint *)(iVar1 + 0x84))) &&
           (iVar1 = unix_dgram_peer_wake_me(iVar2), iVar1 != 0)))) {
      if (*(int *)(iVar2 + 0x50) << 0xe < 0) {
        disableIRQinterrupts();
        *(uint *)(*(int *)(iVar2 + 0xb4) + 0xc) = *(uint *)(*(int *)(iVar2 + 0xb4) + 0xc) | 1;
        return uVar3;
      }
    }
    else {
      uVar3 = uVar3 | 0x304;
    }
  }
  return uVar3;
}
