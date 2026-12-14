// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db16a2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02db16c4
// 地址：0x2db16c4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02db16c4(uint *param_1)

{
  _DAT_ram_9c0036f0 = 1;
  if (*(char *)((int)param_1 + 0x4e) == '\0') {
    FUN_ram_02db16a2(0,0);
    FUN_ram_02db16a2(1,0x40);
    FUN_ram_02db16a2(2,0);
    FUN_ram_02db16a2(3,0);
    FUN_ram_02db16a2(4,0);
    FUN_ram_02db16a2(5,0x40);
    FUN_ram_02db16a2(6,0);
    FUN_ram_02db16a2(7,0);
    FUN_ram_02db16a2(8,0);
    FUN_ram_02db16a2(9,0x40);
    FUN_ram_02db16a2(10,0);
    FUN_ram_02db16a2(0xb,0);
    FUN_ram_02db16a2(0xc,0);
    FUN_ram_02db16a2(0xd,0x40);
    FUN_ram_02db16a2(0xe,0);
    FUN_ram_02db16a2(0xf,0);
    FUN_ram_02db16a2(0x10,0);
    FUN_ram_02db16a2(0x11,0x40);
    FUN_ram_02db16a2(0x12,0);
    FUN_ram_02db16a2(0x13,0);
    FUN_ram_02db16a2(0x14,0);
    FUN_ram_02db16a2(0x15,0x40);
    FUN_ram_02db16a2(0x16,0);
    FUN_ram_02db16a2(0x17,0);
    FUN_ram_02db16a2(0x18,0);
    FUN_ram_02db16a2(0x19,0x40);
    FUN_ram_02db16a2(0x1a,0);
    FUN_ram_02db16a2(0x1b,0);
    FUN_ram_02db16a2(0x1c,0);
    FUN_ram_02db16a2(0x1d,0x40);
    FUN_ram_02db16a2(0x1e,0);
    FUN_ram_02db16a2(0x1f,0);
    FUN_ram_02db16a2(0x20,0);
    FUN_ram_02db16a2(0x21,0x40);
    FUN_ram_02db16a2(0x22,0);
    FUN_ram_02db16a2(0x23,0);
    FUN_ram_02db16a2(0x24,0);
    FUN_ram_02db16a2(0x25,0x40);
    FUN_ram_02db16a2(0x26,0);
    FUN_ram_02db16a2(0x27,0);
    FUN_ram_02db16a2(0x28,0);
    FUN_ram_02db16a2(0x29,0x40);
    FUN_ram_02db16a2(0x2a,0);
    FUN_ram_02db16a2(0x2b,0);
    FUN_ram_02db16a2(0x2c,0);
    FUN_ram_02db16a2(0x2d,0x40);
    FUN_ram_02db16a2(0x2e,0);
    FUN_ram_02db16a2(0x2f,0);
    FUN_ram_02db16a2(0x30,0);
    FUN_ram_02db16a2(0x31,0x40);
    FUN_ram_02db16a2(0x32,0);
    FUN_ram_02db16a2(0x33,0);
    FUN_ram_02db16a2(0x34,0);
    FUN_ram_02db16a2(0x35,0x40);
    FUN_ram_02db16a2(0x36,0);
    FUN_ram_02db16a2(0x37,0);
    FUN_ram_02db16a2(0x38,0);
    FUN_ram_02db16a2(0x39,0x40);
    FUN_ram_02db16a2(0x3a,0);
    FUN_ram_02db16a2(0x3b,0);
    FUN_ram_02db16a2(0x3c,0);
    FUN_ram_02db16a2(0x3d,0x40);
    FUN_ram_02db16a2(0x3e,0);
    FUN_ram_02db16a2(0x3f,0);
    FUN_ram_02db16a2(0x40,0);
    FUN_ram_02db16a2(0x41,0x40);
    FUN_ram_02db16a2(0x42,0);
    FUN_ram_02db16a2(0x43,0);
    FUN_ram_02db16a2(0x44,0);
    FUN_ram_02db16a2(0x45,0x40);
    FUN_ram_02db16a2(0x46,0);
    FUN_ram_02db16a2(0x47,0);
    FUN_ram_02db16a2(0x80,0);
    FUN_ram_02db16a2(0x81,0);
    FUN_ram_02db16a2(0x82,0);
    FUN_ram_02db16a2(0x83,0);
    FUN_ram_02db16a2(0x84,0);
    FUN_ram_02db16a2(0x85,0);
    FUN_ram_02db16a2(0x86,0);
    FUN_ram_02db16a2(0x87,0);
    FUN_ram_02db16a2(0x88,0);
    FUN_ram_02db16a2(0x89,0);
    FUN_ram_02db16a2(0x8a,0);
    FUN_ram_02db16a2(0x8b,0);
    FUN_ram_02db16a2(0x8c,0);
    FUN_ram_02db16a2(0x8d,0);
    FUN_ram_02db16a2(0x8e,0);
    FUN_ram_02db16a2(0x8f,0);
    FUN_ram_02db16a2(0x90,0);
    FUN_ram_02db16a2(0x91,0);
    FUN_ram_02db16a2(0x92,0);
    FUN_ram_02db16a2(0x93,0);
    FUN_ram_02db16a2(0x94,0);
    FUN_ram_02db16a2(0x95,0);
    FUN_ram_02db16a2(0x96,0);
    FUN_ram_02db16a2(0x97,0);
    FUN_ram_02db16a2(0x98,0);
    FUN_ram_02db16a2(0x99,0);
    FUN_ram_02db16a2(0x9a,0);
    FUN_ram_02db16a2(0x9b,0);
    FUN_ram_02db16a2(0x9c,0);
    FUN_ram_02db16a2(0x9d,0);
    FUN_ram_02db16a2(0x9e,0);
    FUN_ram_02db16a2(0x9f,0);
    FUN_ram_02db16a2(0xa0,0);
    FUN_ram_02db16a2(0xa1,0);
    FUN_ram_02db16a2(0xa2,0);
    FUN_ram_02db16a2(0xa3,0);
    FUN_ram_02db16a2(0xa4,0);
    FUN_ram_02db16a2(0xa5,0);
    FUN_ram_02db16a2(0xa6,0);
    FUN_ram_02db16a2(0xa7,0);
    FUN_ram_02db16a2(0xa8,0);
    FUN_ram_02db16a2(0xa9,0);
    FUN_ram_02db16a2(0xaa,0);
    FUN_ram_02db16a2(0xab,0);
    FUN_ram_02db16a2(0xac,0);
    FUN_ram_02db16a2(0xad,0);
    FUN_ram_02db16a2(0xae,0);
    FUN_ram_02db16a2(0xaf,0);
    FUN_ram_02db16a2(0xb0,0);
    FUN_ram_02db16a2(0xb1,0);
    FUN_ram_02db16a2(0xb2,0);
    FUN_ram_02db16a2(0xb3,0);
    FUN_ram_02db16a2(0xb4,0);
    FUN_ram_02db16a2(0xb5,0);
    FUN_ram_02db16a2(0xb6,0);
    FUN_ram_02db16a2(0xb7,0);
    FUN_ram_02db16a2(0xb8,0);
    FUN_ram_02db16a2(0xb9,0);
    FUN_ram_02db16a2(0xba,0);
    FUN_ram_02db16a2(0xbb,0);
    FUN_ram_02db16a2(0xbc,0);
    FUN_ram_02db16a2(0xbd,0);
    FUN_ram_02db16a2(0xbe,0);
    FUN_ram_02db16a2(0xbf,0);
    FUN_ram_02db16a2(0xc0,0);
    FUN_ram_02db16a2(0xc1,0);
    FUN_ram_02db16a2(0xc2,0);
    FUN_ram_02db16a2(0xc3,0);
    FUN_ram_02db16a2(0xc4,0);
    FUN_ram_02db16a2(0xc5,0);
    FUN_ram_02db16a2(0xc6,0);
    FUN_ram_02db16a2(199,0);
    FUN_ram_02db16a2(0x54,*param_1 >> 2 & 0xffff);
    FUN_ram_02db16a2(0xd1,*param_1 >> 0x12 & 0x3ff);
  }
  FUN_ram_02db16a2(0x55,param_1[1]);
  FUN_ram_02db16a2(0x5f,(char)param_1[2]);
  FUN_ram_02db16a2(0x57,*(byte *)((int)param_1 + 9) & 0xf | (uint)(byte)param_1[3] << 0xc |
                        param_1[4] << 0xd | (uint)*(ushort *)((int)param_1 + 10) << 4);
  FUN_ram_02db16a2(0x5b,param_1[5]);
  FUN_ram_02db16a2(0x5c,param_1[6]);
  FUN_ram_02db16a2(0xdc,param_1[7]);
  FUN_ram_02db16a2(0xdd,param_1[8]);
  FUN_ram_02db16a2(0x58,(short)param_1[0xc]);
  FUN_ram_02db16a2(0x59,(short)param_1[0xb]);
  FUN_ram_02db16a2(0x5a,*(ushort *)((int)param_1 + 0x2e) & 0xf |
                        (*(ushort *)((int)param_1 + 0x32) & 0xf) << 8);
  FUN_ram_02db16a2(0x50,(short)param_1[0x10]);
  FUN_ram_02db16a2(0x51,(short)param_1[0x11]);
  FUN_ram_02db16a2(0x61,0);
  FUN_ram_02db16a2(0x62,0);
  FUN_ram_02db16a2(99,param_1[5] >> 1 & 0xfff);
  FUN_ram_02db16a2(100,param_1[6] >> 1 & 0xfff);
  FUN_ram_02db16a2(0x67,param_1[0x15] & 0x1f);
  FUN_ram_02db16a2(0xd6,(uint)*(byte *)((int)param_1 + 0x4a) << 2 |
                        (uint)*(byte *)((int)param_1 + 0x49) << 1 | (uint)(byte)param_1[0x12] |
                        (uint)*(byte *)((int)param_1 + 0x4b) << 3 | (uint)(byte)param_1[0x13] << 4 |
                        (uint)*(byte *)((int)param_1 + 0x4d) << 5 |
                        (uint)*(byte *)((int)param_1 + 0x4e) << 6 |
                        (uint)*(byte *)((int)param_1 + 0x4f) << 7 | (uint)(byte)param_1[0x14] << 10)
  ;
  FUN_ram_02db16a2(0x55,0x100);
  return;
}
