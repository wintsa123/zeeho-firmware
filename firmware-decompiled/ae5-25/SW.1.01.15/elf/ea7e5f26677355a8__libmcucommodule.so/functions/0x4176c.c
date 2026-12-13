// 功能：功能未能确认。
// 名称：mcucom_get_fault_list
// 地址：0x4176c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_fault_list() */

void MCUCOMModule::mcucom_get_fault_list(void)

{
  undefined4 *in_r0;
  undefined4 uVar1;
  int in_r1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(in_r1 + 0x80);
  *in_r0 = *(undefined4 *)(in_r1 + 0x7c);
  uVar1 = *(undefined4 *)(in_r1 + 0x84);
  in_r0[1] = uVar2;
  in_r0[2] = uVar1;
  return;
}
