// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02e45004
// 地址：0x2e45004
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e45004(int param_1)

{
  int iVar1;
  int local_14;

  local_14 = 0;
  iVar1 = FUN_ram_02e3c8dc(&local_14);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Get display source is fail\n","MID_DISP_Set_CVBS_DAC_Switch",
                     0xf75);
    return;
  }
  if (local_14 == 0) {
    FUN_ram_02e40b06(1);
  }
  if (param_1 == 0) {
    iVar1 = FUN_ram_02d2787a(0x39,8);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("Err: %s, %d\n","MID_DISP_Set_CVBS_DAC_Switch",0xf8f);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  else {
    iVar1 = FUN_ram_02d2787a(0x39,4);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("Err: %s, %d\n","MID_DISP_Set_CVBS_DAC_Switch",0xf85);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  if (local_14 == 0) {
    FUN_ram_02e40b06();
  }
  return;
}
