// 功能：功能未能确认；调用 FUN_ram_02d2a988、FUN_ram_02d2b83c。
// 名称：FUN_ram_02e43d2e
// 地址：0x2e43d2e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e43d2e(undefined1 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_ram_02d2a988();
  if (iVar2 == 1) {
    FUN_ram_02d2b83c(*param_1);
  }
  uVar1 = *param_1;
  uVar3 = FUN_ram_02d2a988();
  FUN_ram_02e6869e("[Disp][%s:%d] Set TVD Contrast=%d PwrOn:%d\n","MID_TVD_SetContrast",0x6ef,uVar1,
                   uVar3);
  return 0;
}
