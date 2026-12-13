// 功能：将弹窗缓存复制到调用方缓冲区，输出指针与对象由寄存器传入，原型待核。
// 名称：mcucom_get_pop_up
// 地址：0x417a4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_pop_up() */

void MCUCOMModule::mcucom_get_pop_up(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(in_r1 + 0xa0);
  *in_r0 = *(undefined4 *)(in_r1 + 0x9c);
  in_r0[1] = uVar1;
  return;
}
