// 功能：功能未能确认。
// 名称：mcucom_get_vehicle_info1
// 地址：0x415a4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_vehicle_info1() */

void MCUCOMModule::mcucom_get_vehicle_info1(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)(in_r1 + 0x10);
  uVar2 = *(undefined4 *)(in_r1 + 0x14);
  uVar3 = *(undefined4 *)(in_r1 + 0x18);
  *in_r0 = *(undefined4 *)(in_r1 + 0xc);
  in_r0[1] = uVar1;
  in_r0[2] = uVar2;
  in_r0[3] = uVar3;
  uVar1 = *(undefined4 *)(in_r1 + 0x20);
  uVar2 = *(undefined4 *)(in_r1 + 0x24);
  in_r0[4] = *(undefined4 *)(in_r1 + 0x1c);
  in_r0[5] = uVar1;
  in_r0[6] = uVar2;
  return;
}
