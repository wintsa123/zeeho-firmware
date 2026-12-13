// 功能：功能未能确认；可见对 gckOS_Print 的调用。
// 名称：gckHEAP_ProfileEnd
// 地址：0xc0578e2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckHEAP_ProfileEnd(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;

  if (param_2 == 0) {
    return 0xffffffff;
  }
  gckOS_Print(&DAT_c07556d8);
  gckOS_Print("=====[ HEAP - %s ]=====",param_2);
  gckOS_Print("Number of allocations           : %12u",*(undefined4 *)(param_1 + 0x14));
  gckOS_Print("Number of bytes allocated       : %12llu",extraout_r1,*(undefined4 *)(param_1 + 0x18)
              ,*(undefined4 *)(param_1 + 0x1c),param_4);
  gckOS_Print("Maximum allocation size         : %12llu",extraout_r1_00,
              *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
  gckOS_Print("Total number of bytes allocated : %12llu",extraout_r1_01,
              *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c));
  gckOS_Print("Number of heaps                 : %12u",*(undefined4 *)(param_1 + 0x30));
  gckOS_Print("Heap memory in bytes            : %12llu",extraout_r1_02,
              *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
  gckOS_Print("Maximum number of heaps         : %12u",*(undefined4 *)(param_1 + 0x34));
  gckOS_Print("Maximum heap memory in bytes    : %12llu",extraout_r1_03,
              *(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44));
  gckOS_Print("==============================================");
  return 0;
}
