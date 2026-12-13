// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x148 处的操作。
// 名称：FUN_ram_02e01f06
// 地址：0x2e01f06
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e01f06(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  if (*(short *)(iVar1 + 0x1c8) == 0x180) {
    *(code **)(iVar1 + 8) = FUN_ram_02e020a8;
    *(undefined4 *)(iVar1 + 0x144) = *(undefined4 *)(iVar1 + 0x138);
    *(undefined1 *)(iVar1 + 0x148) = 0;
  }
  else {
    *(code **)(iVar1 + 8) = FUN_ram_02e0243a;
  }
  return 1;
}
