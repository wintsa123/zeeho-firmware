// 功能：功能未能确认。
// 名称：mcucom_get_cruise_shock
// 地址：0x4175c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_cruise_shock() */

void MCUCOMModule::mcucom_get_cruise_shock(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(in_r1 + 0x78);
  *in_r0 = *(undefined4 *)(in_r1 + 0x74);
  in_r0[1] = uVar1;
  return;
}
