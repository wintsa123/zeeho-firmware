// 功能：功能未能确认。
// 名称：mcucom_get_sysState
// 地址：0x417c6
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_sysState() */

void MCUCOMModule::mcucom_get_sysState(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = *(undefined4 *)(in_r1 + 0x176);
  in_r0[1] = *(undefined4 *)(in_r1 + 0x17a);
  return;
}
