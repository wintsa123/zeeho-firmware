// 功能：将开机设置的六字节缓存复制到返回缓冲区，参数由寄存器传递。
// 名称：mcucom_get_power_on_passwd
// 地址：0x417b4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_power_on_passwd() */

void MCUCOMModule::mcucom_get_power_on_passwd(void)

{
  undefined4 *in_r0;
  undefined4 uVar1;
  int in_r1;

  uVar1 = *(undefined4 *)(in_r1 + 0xa4);
  *(undefined2 *)(in_r0 + 1) = *(undefined2 *)(in_r1 + 0xa8);
  *in_r0 = uVar1;
  return;
}
