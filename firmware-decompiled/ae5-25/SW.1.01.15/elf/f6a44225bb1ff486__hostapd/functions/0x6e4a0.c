// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x28 处的操作。
// 名称：FUN_0006e4a0
// 地址：0x6e4a0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006e4a0(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  *(undefined1 *)(param_1 + 0x28) = 1;
  FUN_000337a0(2,"EAP: EAP entering state NAK");
  *param_1 = 0xb;
  if (param_1[0x2b] != 0) {
    (**(code **)(param_1[0x27] + 0x14))(param_1);
    param_1[0x2b] = 0;
  }
  param_1[0x27] = 0;
  iVar1 = FUN_0006f8b8(param_1[3],1);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1[3] + 8);
    if ((iVar1 != 0) && (uVar2 = *(uint *)(param_1[3] + 4), 4 < uVar2)) {
      uVar3 = (*(ushort *)(iVar1 + 2) & 0xff) << 8 | (uint)(*(ushort *)(iVar1 + 2) >> 8);
      if (uVar2 <= uVar3) {
        uVar3 = uVar2;
      }
      if ((*(char *)(iVar1 + 4) == '\x03') && (param_1[0x36] != 0)) {
        if (*(int *)(param_1[0x36] + 0x54) == 0) {
          FUN_0006e3f0(param_1,iVar1 + 5,uVar3 - 5);
          return;
        }
        FUN_000337a0(2,"EAP: EAP-Nak received after Phase2 user info was selected - reject");
        param_1[0x26] = 1;
      }
    }
  }
  return;
}
