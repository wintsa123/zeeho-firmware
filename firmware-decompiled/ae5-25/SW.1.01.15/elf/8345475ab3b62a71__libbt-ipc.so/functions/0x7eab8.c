// 功能：计算 40 点 SBC 合成窗的两个对称输出样本：对参数 2 指向的历史系数做加权求和、舍入和饱和。
// 名称：SynthWindow40_int32_int32_symmetry_with_sum
// 地址：0x7eab8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void SynthWindow40_int32_int32_symmetry_with_sum(undefined2 *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 2 << (param_3 & 0xff);
  iVar2 = 0x4000 - (*(short *)(param_2 + 0x58) * 0xcffb +
                   ((int)*(short *)(param_2 + 0x40) - (int)*(short *)(param_2 + 0x60)) * 0x5fd1 +
                   ((int)*(short *)(param_2 + 0x38) + (int)*(short *)(param_2 + 0x78)) * 0x1249 +
                   ((int)*(short *)(param_2 + 0x18) + (int)*(short *)(param_2 + 0x98)) * 0x2b6 +
                   ((int)*(short *)(param_2 + 0x20) - (int)*(short *)(param_2 + 0x80)) * 0x7b6) >>
          0xf;
  if (iVar2 < -0x8000) {
    iVar2 = -0x8000;
  }
  if (0x7ffe < iVar2) {
    iVar2 = 0x7fff;
  }
  *param_1 = (short)iVar2;
  iVar2 = 0x4000 - (*(short *)(param_2 + 0x5a) * 0xc728 +
                   *(short *)(param_2 + 0x42) * 0x89ca +
                   *(short *)(param_2 + 0x62) * -0x36df +
                   *(short *)(param_2 + 0x3a) * 0x455 +
                   *(short *)(param_2 + 0x7a) * 0x16c0 +
                   *(short *)(param_2 + 0x22) * 0xe71 +
                   *(short *)(param_2 + 0x82) * -0x22a +
                   *(short *)(param_2 + 0x1a) * 0x2c0 +
                   *(short *)(param_2 + 0x9a) * 0x1ef + *(short *)(param_2 + 2) * 0x61) >> 0xf;
  if (iVar2 < -0x8000) {
    iVar2 = -0x8000;
  }
  iVar1 = 0x4000 - (*(short *)(param_2 + 0x46) * 0xc728 +
                   *(short *)(param_2 + 0x5e) * 0x89ca +
                   *(short *)(param_2 + 0x3e) * -0x36df +
                   *(short *)(param_2 + 0x66) * 0x455 +
                   *(short *)(param_2 + 0x26) * 0x16c0 +
                   *(short *)(param_2 + 0x7e) * 0xe71 +
                   *(short *)(param_2 + 0x1e) * -0x22a +
                   *(short *)(param_2 + 0x86) * 0x2c0 +
                   *(short *)(param_2 + 6) * 0x1ef + *(short *)(param_2 + 0x9e) * 0x61) >> 0xf;
  if (0x7ffe < iVar2) {
    iVar2 = 0x7fff;
  }
  *(short *)((int)param_1 + iVar3) = (short)iVar2;
  if (iVar1 < -0x8000) {
    iVar1 = -0x8000;
  }
  if (0x7ffe < iVar1) {
    iVar1 = 0x7fff;
  }
  param_1[3 << (param_3 & 0xff)] = (short)iVar1;
  iVar2 = 0x4000 - (*(short *)(param_2 + 0x5c) * 0xae4a +
                   *(short *)(param_2 + 0x3c) * -0x145e +
                   *(short *)(param_2 + 0x7c) * 0x1468 +
                   *(short *)(param_2 + 0x1c) * 0x152 + *(short *)(param_2 + 0x9c) * 0x10e) >> 0xf;
  if (iVar2 < -0x8000) {
    iVar2 = -0x8000;
  }
  if (0x7ffe < iVar2) {
    iVar2 = 0x7fff;
  }
  param_1[iVar3] = (short)iVar2;
  return;
}
