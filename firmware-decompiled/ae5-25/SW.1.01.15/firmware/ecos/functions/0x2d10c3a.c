// 功能：功能未能确认；可见对 setgie、dsb 的调用。
// 名称：FUN_ram_02d10c3a
// 地址：0x2d10c3a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02d10c3a(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined1 auStack_110 [128];

  *param_2 = auStack_110 + 0x80;
  puVar1 = *(undefined4 **)param_1;
  setgie(0);
  dsb();
  ipc = *puVar1;
  ipsw = puVar1[1];
  return *(undefined8 *)(puVar1 + 3);
}
