// 功能：将上次充电记录缓存复制到调用方缓冲区，输出指针与对象由寄存器传入，原型待核。
// 名称：mcucom_get_PreChargerData
// 地址：0x41818
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_PreChargerData() */

void MCUCOMModule::mcucom_get_PreChargerData(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)(in_r1 + 0x1bc);
  uVar2 = *(undefined4 *)(in_r1 + 0x1c0);
  uVar3 = *(undefined4 *)(in_r1 + 0x1c4);
  *in_r0 = *(undefined4 *)(in_r1 + 0x1b8);
  in_r0[1] = uVar1;
  in_r0[2] = uVar2;
  in_r0[3] = uVar3;
  uVar1 = *(undefined4 *)(in_r1 + 0x1cc);
  uVar2 = *(undefined4 *)(in_r1 + 0x1d0);
  uVar3 = *(undefined4 *)(in_r1 + 0x1d4);
  in_r0[4] = *(undefined4 *)(in_r1 + 0x1c8);
  in_r0[5] = uVar1;
  in_r0[6] = uVar2;
  in_r0[7] = uVar3;
  in_r0[8] = *(undefined4 *)(in_r1 + 0x1d8);
  return;
}
