// 功能：功能未能确认；可见对 memset 的调用。
// 名称：FUN_0005a544
// 地址：0x5a544
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0005a544(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_184 [80];
  byte *local_134;

  memset(auStack_184,0,0x17c);
  iVar1 = FUN_00059fdc(param_1,auStack_184);
  if (iVar1 == 0) {
    uVar2 = 0;
    if (local_134 != (byte *)0x0) {
      uVar2 = ((*local_134 ^ 2) & 3) >> 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
