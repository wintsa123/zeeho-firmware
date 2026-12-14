// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_002cd460_1、LAB_002e6694_1，读写参数对象字段，使用常量 0x2d56b5、0x2d2e7d、0x2cd44d。
// 名称：FUN_00046070
// 地址：0x46070
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00046070(undefined4 *param_1)

{
  param_1[4] = 0x2d56b5;
  *param_1 = FUN_002d21d8 + 1;
  param_1[1] = 0x2d2e7d;
  param_1[2] = 0x2cd44d;
  param_1[3] = 0x2d3535;
  param_1[8] = &LAB_002cd460_1;
  param_1[5] = &LAB_002e6694_1;
  param_1[6] = 0x2d3ee9;
  param_1[7] = &LAB_002e2f60_1;
  param_1[0xc] = 0x2d5301;
  param_1[9] = 0x2d8641;
  param_1[10] = 0x2cd761;
  param_1[0xb] = 0x2daf39;
  param_1[0xd] = &LAB_002e7448_1;
  param_1[0xe] = 0x2d3fbd;
  param_1[0xf] = &LAB_002e3d64_1;
  param_1[0x10] = FUN_002cdc98 + 1;
  param_1[0x11] = 0x2d2f2d;
  param_1[0x12] = 0x2cd311;
  param_1[0x13] = 0x2d3365;
  param_1[0x14] = 0x2d48d5;
  param_1[0x15] = &LAB_002de070_1;
  param_1[0x16] = 0x2d3b01;
  param_1[0x17] = &LAB_002de534_1;
  param_1[0x18] = 0x2cd325;
  param_1[0x19] = &LAB_002d65e4_1;
  param_1[0x1a] = 0x2cd425;
  param_1[0x1b] = &LAB_002d68d8_1;
  param_1[0x1c] = 0x2d45f5;
  param_1[0x1d] = &LAB_002ddbac_1;
  param_1[0x41] = 0x2d2c11;
  param_1[0x1e] = 0x2d3cf5;
  param_1[0x50] = FUN_002cdc98 + 1;
  param_1[0x1f] = &LAB_002dea1c_1;
  param_1[0x46] = 0x2d36a5;
  param_1[0x42] = 0x2e9255;
  param_1[0x43] = 0x2d30fd;
  param_1[0x44] = 0x2d4f59;
  param_1[0x45] = 0x2def05;
  param_1[0x4b] = 0x2d6be9;
  param_1[0x47] = 0x2e089d;
  param_1[0x48] = 0x2cfb49;
  param_1[0x49] = 0x2d792d;
  param_1[0x4a] = 0x2d0cc5;
  param_1[0x51] = 0x2d2cb9;
  param_1[0x4c] = 0x2d4bb5;
  param_1[0x4d] = 0x2e15e1;
  param_1[0x4e] = 0x2d35e5;
  param_1[0x4f] = 0x2dfb55;
  param_1[0x56] = 0x2d3769;
  param_1[0x52] = 0x2cd9c1;
  param_1[0x53] = 0x2d31a5;
  param_1[0x54] = &LAB_002d4344_1;
  param_1[0x55] = &LAB_002dc1e4_1;
  param_1[0x5b] = &LAB_002d5a6c_1;
  param_1[0x57] = &LAB_002dcb1c_1;
  param_1[0x58] = 0x2d11b9;
  param_1[0x59] = &LAB_002d5d3c_1;
  param_1[0x5a] = 0x2d1195;
  param_1[0x5c] = &LAB_002d4094_1;
  param_1[0x5d] = &LAB_002dc680_1;
  param_1[0x40] = FUN_002d21d8 + 1;
  param_1[0x5e] = 0x2d3935;
  param_1[0x5f] = &LAB_002dbd38_1;
  param_1[0x21] = 0x2d24f9;
  param_1[0x20] = FUN_002d19c0 + 1;
  param_1[0x26] = 0x2d2445;
  param_1[0x22] = 0x2ceb4d;
  param_1[0x23] = 0x2d253d;
  param_1[0x24] = 0x2d2581;
  param_1[0x25] = 0x2e2235;
  param_1[0x2b] = 0x2d941d;
  param_1[0x27] = 0x2e58fd;
  param_1[0x28] = 0x2cdd09;
  param_1[0x29] = 0x2da1b5;
  param_1[0x2a] = 0x2ceb29;
  param_1[0x2c] = 0x2d28cd;
  param_1[0x2d] = 0x2e81fd;
  param_1[0x2e] = &LAB_002d24a0_1;
  param_1[0x2f] = 0x2e4b69;
  param_1[0x30] = &LAB_002d1810_1;
  param_1[0x31] = 0x2e8f2d;
  param_1[0x32] = &LAB_002cf340_1;
  param_1[0x33] = 0x2cd9d5;
  param_1[0x34] = &LAB_002cda00_1;
  param_1[0x35] = &LAB_002dcfc8_1;
  param_1[0x36] = 0x2cdc19;
  param_1[0x37] = &LAB_002dd2bc_1;
  param_1[0x38] = 0x2d14c1;
  param_1[0x39] = &LAB_002d5ffc_1;
  param_1[0x3a] = 0x2cf31d;
  param_1[0x3b] = &LAB_002d62e0_1;
  param_1[0x3c] = &LAB_002cdb10_1;
  param_1[0x3d] = 0x2dd5c1;
  param_1[0x3e] = 0x2cdc59;
  param_1[0x3f] = &LAB_002dd8ac_1;
  return;
}
