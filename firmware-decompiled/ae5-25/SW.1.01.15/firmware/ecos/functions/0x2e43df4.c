// 功能：功能未能确认；调用 FUN_ram_02d2a988、FUN_ram_02d2b85c。
// 名称：FUN_ram_02e43df4
// 地址：0x2e43df4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e43df4(undefined1 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_ram_02d2a988();
  if (iVar2 == 1) {
    FUN_ram_02d2b85c(*param_1);
  }
  uVar1 = *param_1;
  uVar3 = FUN_ram_02d2a988();
  FUN_ram_02e6869e("[Disp][%s:%d] Set TVD Hue=%d  PwrOn:%d\n","MID_TVD_SetHue",0x71d,uVar1,uVar3);
  return 0;
}
