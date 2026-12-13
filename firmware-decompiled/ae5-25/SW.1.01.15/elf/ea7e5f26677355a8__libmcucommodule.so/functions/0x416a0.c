// 功能：将MCU时间缓存复制到调用方缓冲区，输出指针与对象由寄存器传入，原型待核。
// 名称：mcucom_get_mcu_time
// 地址：0x416a0
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_mcu_time() */

void MCUCOMModule::mcucom_get_mcu_time(void)

{
  undefined4 *in_r0;
  undefined4 uVar1;
  int in_r1;

  uVar1 = *(undefined4 *)(in_r1 + 0x110);
  *(undefined2 *)(in_r0 + 1) = *(undefined2 *)(in_r1 + 0x114);
  *in_r0 = uVar1;
  return;
}
