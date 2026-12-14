// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_0007cca8
// 地址：0x7cca8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0007cca8(int param_1,byte *param_2,undefined4 *param_3,int *param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;

  puVar1 = (undefined2 *)*param_3;
  puVar3 = (undefined2 *)*param_4;
  *(undefined2 *)(param_1 + (uint)*param_2 * 2) = *puVar1;
  *(undefined2 *)(param_1 + (uint)param_2[1] * 2) = puVar1[1];
  *(undefined2 *)(param_1 + (uint)param_2[2] * 2) = puVar1[2];
  *(undefined2 *)(param_1 + (uint)param_2[3] * 2) = puVar1[3];
  *(undefined2 *)(param_1 + (uint)param_2[4] * 2) = *puVar3;
  *(undefined2 *)(param_1 + (uint)param_2[5] * 2) = puVar3[1];
  *(undefined2 *)(param_1 + (uint)param_2[6] * 2) = puVar3[2];
  *(undefined2 *)(param_1 + (uint)param_2[7] * 2) = puVar3[3];
  *param_3 = puVar1 + 4;
  iVar2 = *param_4;
  *param_4 = iVar2 + 8;
  puVar1 = (undefined2 *)*param_3;
  *(undefined2 *)(param_1 + (uint)param_2[8] * 2) = *puVar1;
  *(undefined2 *)(param_1 + (uint)param_2[9] * 2) = puVar1[1];
  *(undefined2 *)(param_1 + (uint)param_2[10] * 2) = puVar1[2];
  *(undefined2 *)(param_1 + (uint)param_2[0xb] * 2) = puVar1[3];
  *(undefined2 *)(param_1 + (uint)param_2[0xc] * 2) = *(undefined2 *)(iVar2 + 8);
  *(undefined2 *)(param_1 + (uint)param_2[0xd] * 2) = *(undefined2 *)(iVar2 + 10);
  *(undefined2 *)(param_1 + (uint)param_2[0xe] * 2) = *(undefined2 *)(iVar2 + 0xc);
  *(undefined2 *)(param_1 + (uint)param_2[0xf] * 2) = *(undefined2 *)(iVar2 + 0xe);
  *param_3 = puVar1 + 4;
  iVar2 = *param_4;
  *param_4 = iVar2 + 8;
  puVar1 = (undefined2 *)*param_3;
  *(undefined2 *)(param_1 + (uint)param_2[0x10] * 2) = *puVar1;
  *(undefined2 *)(param_1 + (uint)param_2[0x11] * 2) = puVar1[1];
  *(undefined2 *)(param_1 + (uint)param_2[0x12] * 2) = puVar1[2];
  *(undefined2 *)(param_1 + (uint)param_2[0x13] * 2) = puVar1[3];
  *(undefined2 *)(param_1 + (uint)param_2[0x14] * 2) = *(undefined2 *)(iVar2 + 8);
  *(undefined2 *)(param_1 + (uint)param_2[0x15] * 2) = *(undefined2 *)(iVar2 + 10);
  *(undefined2 *)(param_1 + (uint)param_2[0x16] * 2) = *(undefined2 *)(iVar2 + 0xc);
  *(undefined2 *)(param_1 + (uint)param_2[0x17] * 2) = *(undefined2 *)(iVar2 + 0xe);
  *param_3 = puVar1 + 4;
  iVar2 = *param_4;
  *param_4 = iVar2 + 8;
  puVar1 = (undefined2 *)*param_3;
  *(undefined2 *)(param_1 + (uint)param_2[0x18] * 2) = *puVar1;
  *(undefined2 *)(param_1 + (uint)param_2[0x19] * 2) = puVar1[1];
  *(undefined2 *)(param_1 + (uint)param_2[0x1a] * 2) = puVar1[2];
  *(undefined2 *)(param_1 + (uint)param_2[0x1b] * 2) = puVar1[3];
  *(undefined2 *)(param_1 + (uint)param_2[0x1c] * 2) = *(undefined2 *)(iVar2 + 8);
  *(undefined2 *)(param_1 + (uint)param_2[0x1d] * 2) = *(undefined2 *)(iVar2 + 10);
  *(undefined2 *)(param_1 + (uint)param_2[0x1e] * 2) = *(undefined2 *)(iVar2 + 0xc);
  *(undefined2 *)(param_1 + (uint)param_2[0x1f] * 2) = *(undefined2 *)(iVar2 + 0xe);
  *param_3 = puVar1 + 4;
  iVar2 = *param_4;
  *param_4 = iVar2 + 8;
  *(undefined2 *)(param_1 + (uint)param_2[0x20] * 2) = *(undefined2 *)(iVar2 + 8);
  *(undefined2 *)(param_1 + (uint)param_2[0x21] * 2) = *(undefined2 *)(iVar2 + 10);
  *(undefined2 *)(param_1 + (uint)param_2[0x22] * 2) = *(undefined2 *)(iVar2 + 0xc);
  *(undefined2 *)(param_1 + (uint)param_2[0x23] * 2) = *(undefined2 *)(iVar2 + 0xe);
  *(undefined2 *)(param_1 + (uint)param_2[0x24] * 2) = *(undefined2 *)(iVar2 + 0x10);
  *(undefined2 *)(param_1 + (uint)param_2[0x25] * 2) = *(undefined2 *)(iVar2 + 0x12);
  *(undefined2 *)(param_1 + (uint)param_2[0x26] * 2) = *(undefined2 *)(iVar2 + 0x14);
  *(undefined2 *)(param_1 + (uint)param_2[0x27] * 2) = *(undefined2 *)(iVar2 + 0x16);
  *param_4 = iVar2 + 0x18;
  *(undefined2 *)(param_1 + (uint)param_2[0x28] * 2) = *(undefined2 *)(iVar2 + 0x18);
  *(undefined2 *)(param_1 + (uint)param_2[0x29] * 2) = *(undefined2 *)(iVar2 + 0x1a);
  *(undefined2 *)(param_1 + (uint)param_2[0x2a] * 2) = *(undefined2 *)(iVar2 + 0x1c);
  *(undefined2 *)(param_1 + (uint)param_2[0x2b] * 2) = *(undefined2 *)(iVar2 + 0x1e);
  *(undefined2 *)(param_1 + (uint)param_2[0x2c] * 2) = *(undefined2 *)(iVar2 + 0x20);
  *(undefined2 *)(param_1 + (uint)param_2[0x2d] * 2) = *(undefined2 *)(iVar2 + 0x22);
  *(undefined2 *)(param_1 + (uint)param_2[0x2e] * 2) = *(undefined2 *)(iVar2 + 0x24);
  *(undefined2 *)(param_1 + (uint)param_2[0x2f] * 2) = *(undefined2 *)(iVar2 + 0x26);
  *param_4 = iVar2 + 0x28;
  *(undefined2 *)(param_1 + (uint)param_2[0x30] * 2) = *(undefined2 *)(iVar2 + 0x28);
  *(undefined2 *)(param_1 + (uint)param_2[0x31] * 2) = *(undefined2 *)(iVar2 + 0x2a);
  *(undefined2 *)(param_1 + (uint)param_2[0x32] * 2) = *(undefined2 *)(iVar2 + 0x2c);
  *(undefined2 *)(param_1 + (uint)param_2[0x33] * 2) = *(undefined2 *)(iVar2 + 0x2e);
  *(undefined2 *)(param_1 + (uint)param_2[0x34] * 2) = *(undefined2 *)(iVar2 + 0x30);
  *(undefined2 *)(param_1 + (uint)param_2[0x35] * 2) = *(undefined2 *)(iVar2 + 0x32);
  *(undefined2 *)(param_1 + (uint)param_2[0x36] * 2) = *(undefined2 *)(iVar2 + 0x34);
  *(undefined2 *)(param_1 + (uint)param_2[0x37] * 2) = *(undefined2 *)(iVar2 + 0x36);
  *param_4 = iVar2 + 0x38;
  *(undefined2 *)(param_1 + (uint)param_2[0x38] * 2) = *(undefined2 *)(iVar2 + 0x38);
  *(undefined2 *)(param_1 + (uint)param_2[0x39] * 2) = *(undefined2 *)(iVar2 + 0x3a);
  *(undefined2 *)(param_1 + (uint)param_2[0x3a] * 2) = *(undefined2 *)(iVar2 + 0x3c);
  *(undefined2 *)(param_1 + (uint)param_2[0x3b] * 2) = *(undefined2 *)(iVar2 + 0x3e);
  *(undefined2 *)(param_1 + (uint)param_2[0x3c] * 2) = *(undefined2 *)(iVar2 + 0x40);
  *(undefined2 *)(param_1 + (uint)param_2[0x3d] * 2) = *(undefined2 *)(iVar2 + 0x42);
  *(undefined2 *)(param_1 + (uint)param_2[0x3e] * 2) = *(undefined2 *)(iVar2 + 0x44);
  *(undefined2 *)(param_1 + (uint)param_2[0x3f] * 2) = *(undefined2 *)(iVar2 + 0x46);
  *param_4 = iVar2 + 0x48;
  return;
}
