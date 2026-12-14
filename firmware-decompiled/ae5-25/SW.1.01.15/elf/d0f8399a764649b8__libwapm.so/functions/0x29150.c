// 功能：实现 WebRtcSpl_DownBy2IntToShort：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2000、0xbea、0x2498。
// 名称：WebRtcSpl_DownBy2IntToShort
// 地址：0x29150
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_DownBy2IntToShort(int *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  param_2 = param_2 >> 1;
  for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
    iVar1 = param_1[iVar3 * 2];
    iVar5 = param_4[1];
    iVar2 = *param_4;
    *param_4 = iVar1;
    iVar2 = ((iVar1 - iVar5) + 0x2000 >> 0xe) * 0xbea + iVar2;
    iVar1 = iVar2 - param_4[2] >> 0xe;
    param_4[1] = iVar2;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 1;
    }
    iVar5 = iVar1 * 0x2498 + iVar5;
    iVar1 = iVar5 - param_4[3] >> 0xe;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 1;
    }
    iVar1 = iVar1 * 0x3ad7 + param_4[2];
    param_4[2] = iVar5;
    param_4[3] = iVar1;
    param_1[iVar3 * 2] = iVar1 >> 1;
  }
  iVar3 = 0;
  piVar4 = param_1;
  while (iVar3 < param_2) {
    iVar1 = piVar4[1];
    iVar3 = iVar3 + 1;
    iVar5 = param_4[5];
    iVar2 = param_4[4];
    param_4[4] = iVar1;
    iVar2 = ((iVar1 - iVar5) + 0x2000 >> 0xe) * 0x335 + iVar2;
    iVar1 = iVar2 - param_4[6] >> 0xe;
    param_4[5] = iVar2;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 1;
    }
    iVar5 = iVar1 * 0x17de + iVar5;
    iVar1 = iVar5 - param_4[7] >> 0xe;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 1;
    }
    iVar1 = iVar1 * 0x305e + param_4[6];
    param_4[6] = iVar5;
    param_4[7] = iVar1;
    piVar4[1] = iVar1 >> 1;
    piVar4 = piVar4 + 2;
  }
  for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 2) {
    iVar1 = param_1[2] + param_1[3] >> 0xf;
    iVar2 = *param_1 + param_1[1] >> 0xf;
    if (iVar2 < -0x8000) {
      iVar2 = -0x8000;
    }
    if (0x7ffe < iVar2) {
      iVar2 = 0x7fff;
    }
    *(short *)(param_3 + iVar3 * 2) = (short)iVar2;
    if (iVar1 < -0x8000) {
      iVar1 = -0x8000;
    }
    if (0x7ffe < iVar1) {
      iVar1 = 0x7fff;
    }
    *(short *)(param_3 + 2 + iVar3 * 2) = (short)iVar1;
    param_1 = param_1 + 4;
  }
  return;
}
