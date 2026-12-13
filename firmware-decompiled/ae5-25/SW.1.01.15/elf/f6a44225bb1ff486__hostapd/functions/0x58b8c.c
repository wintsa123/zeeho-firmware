// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x34 处的操作。
// 名称：FUN_00058b8c
// 地址：0x58b8c
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00058b8c(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_000342d6(0x44);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x34) = 0;
    iVar2 = FUN_00070664(param_1,iVar1,0,0xfe);
    if (iVar2 == 0) {
      *(undefined1 *)(iVar1 + 0x3c) = 0xfe;
    }
    else {
      FUN_000337a0(3,"EAP-TLS: Failed to initialize SSL.");
      FUN_00058b2c(param_1,iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}
