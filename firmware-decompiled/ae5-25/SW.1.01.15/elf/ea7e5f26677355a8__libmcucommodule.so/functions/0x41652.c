// 功能：将累计行程缓存复制到调用方缓冲区，输出指针与对象由寄存器传入，原型待核。
// 名称：mcucom_get_TripInfo_total
// 地址：0x41652
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_TripInfo_total() */

void MCUCOMModule::mcucom_get_TripInfo_total(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)(in_r1 + 0xcc);
  uVar2 = *(undefined4 *)(in_r1 + 0xd0);
  uVar3 = *(undefined4 *)(in_r1 + 0xd4);
  *in_r0 = *(undefined4 *)(in_r1 + 200);
  in_r0[1] = uVar1;
  in_r0[2] = uVar2;
  in_r0[3] = uVar3;
  uVar1 = *(undefined4 *)(in_r1 + 0xdc);
  in_r0[4] = *(undefined4 *)(in_r1 + 0xd8);
  in_r0[5] = uVar1;
  return;
}
