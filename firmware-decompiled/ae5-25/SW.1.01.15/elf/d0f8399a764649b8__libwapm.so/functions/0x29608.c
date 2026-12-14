// 功能：实现 WebRtcSpl_LPBy2ShortToInt：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2000、0xbea、0x2498。
// 名称：WebRtcSpl_LPBy2ShortToInt
// 地址：0x29608
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_LPBy2ShortToInt(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  param_2 = param_2 >> 1;
  iVar3 = param_4[0xc];
  for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
    iVar4 = param_4[1];
    iVar2 = *param_4;
    *param_4 = iVar3;
    iVar2 = ((iVar3 - iVar4) + 0x2000 >> 0xe) * 0xbea + iVar2;
    iVar3 = iVar2 - param_4[2] >> 0xe;
    param_4[1] = iVar2;
    if (iVar3 < 0) {
      iVar3 = iVar3 + 1;
    }
    iVar4 = iVar3 * 0x2498 + iVar4;
    iVar3 = iVar4 - param_4[3] >> 0xe;
    if (iVar3 < 0) {
      iVar3 = iVar3 + 1;
    }
    iVar2 = iVar3 * 0x3ad7 + param_4[2];
    iVar3 = *(short *)(param_1 + 2 + iVar1 * 4) * 0x8000 + 0x4000;
    param_4[2] = iVar4;
    param_4[3] = iVar2;
    *(int *)(param_3 + iVar1 * 8) = iVar2 >> 1;
  }
  for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
    iVar4 = param_4[5];
    iVar2 = *(short *)(param_1 + iVar1 * 4) * 0x8000 + 0x4000;
    iVar3 = param_4[4];
    param_4[4] = iVar2;
    iVar3 = ((iVar2 - iVar4) + 0x2000 >> 0xe) * 0x335 + iVar3;
    iVar2 = iVar3 - param_4[6] >> 0xe;
    param_4[5] = iVar3;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 1;
    }
    iVar4 = iVar2 * 0x17de + iVar4;
    iVar3 = iVar4 - param_4[7] >> 0xe;
    if (iVar3 < 0) {
      iVar3 = iVar3 + 1;
    }
    iVar3 = iVar3 * 0x305e + param_4[6];
    param_4[6] = iVar4;
    param_4[7] = iVar3;
    *(int *)(param_3 + iVar1 * 8) = *(int *)(param_3 + iVar1 * 8) + (iVar3 >> 1) >> 0xf;
  }
  for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
    iVar4 = param_4[9];
    iVar3 = *(short *)(param_1 + iVar1 * 4) * 0x8000 + 0x4000;
    iVar2 = param_4[8];
    param_4[8] = iVar3;
    iVar2 = ((iVar3 - iVar4) + 0x2000 >> 0xe) * 0xbea + iVar2;
    iVar3 = iVar2 - param_4[10] >> 0xe;
    param_4[9] = iVar2;
    if (iVar3 < 0) {
      iVar3 = iVar3 + 1;
    }
    iVar4 = iVar3 * 0x2498 + iVar4;
    iVar3 = iVar4 - param_4[0xb] >> 0xe;
    if (iVar3 < 0) {
      iVar3 = iVar3 + 1;
    }
    iVar3 = iVar3 * 0x3ad7 + param_4[10];
    param_4[10] = iVar4;
    param_4[0xb] = iVar3;
    *(int *)(param_3 + 4 + iVar1 * 8) = iVar3 >> 1;
  }
  iVar1 = 0;
  while (iVar1 < param_2) {
    iVar3 = iVar1 * 4;
    iVar4 = param_4[0xd];
    iVar1 = iVar1 + 1;
    iVar2 = *(short *)(param_1 + 2 + iVar3) * 0x8000 + 0x4000;
    iVar3 = param_4[0xc];
    param_4[0xc] = iVar2;
    iVar3 = ((iVar2 - iVar4) + 0x2000 >> 0xe) * 0x335 + iVar3;
    iVar2 = iVar3 - param_4[0xe] >> 0xe;
    param_4[0xd] = iVar3;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 1;
    }
    iVar4 = iVar2 * 0x17de + iVar4;
    iVar3 = iVar4 - param_4[0xf] >> 0xe;
    if (iVar3 < 0) {
      iVar3 = iVar3 + 1;
    }
    iVar3 = iVar3 * 0x305e + param_4[0xe];
    param_4[0xe] = iVar4;
    param_4[0xf] = iVar3;
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + (iVar3 >> 1) >> 0xf;
    param_3 = param_3 + 8;
  }
  return;
}
