// 功能：低通并二倍抽取 32 位整数到 32 位整数。
// 名称：WebRtcSpl_LPBy2IntToInt
// 地址：0x8e504
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcSpl_LPBy2IntToInt(int const*, int, int*, int*) */

void WebRtcSpl_LPBy2IntToInt(int *param_1,int param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar3 = param_2 >> 1;
  iVar6 = param_4[0xc];
  if (0 < iVar3) {
    iVar5 = 0;
    do {
      iVar8 = *param_4;
      iVar7 = param_4[1];
      *param_4 = iVar6;
      iVar2 = param_4[2];
      iVar8 = ((iVar6 - iVar7) + 0x2000 >> 0xe) * 0xbea + iVar8;
      iVar6 = iVar8 - iVar2 >> 0xe;
      param_4[1] = iVar8;
      if (iVar6 < 0) {
        iVar6 = iVar6 + 1;
      }
      iVar7 = iVar6 * 0x2498 + iVar7;
      iVar6 = iVar7 - param_4[3] >> 0xe;
      param_4[2] = iVar7;
      if (iVar6 < 0) {
        iVar6 = iVar6 + 1;
      }
      iVar2 = iVar6 * 0x3ad7 + iVar2;
      param_4[3] = iVar2;
      param_3[iVar5 * 2] = iVar2 >> 1;
      iVar6 = param_1[iVar5 * 2 + 1];
      iVar5 = iVar5 + 1;
    } while (iVar3 != iVar5);
    iVar6 = 0;
    do {
      iVar8 = ((param_1[iVar6 * 2] - param_4[5]) + 0x2000 >> 0xe) * 0x335 + param_4[4];
      iVar5 = iVar8 - param_4[6];
      iVar2 = ((iVar5 >> 0xe) - (iVar5 >> 0x1f)) * 0x17de + param_4[5];
      iVar5 = iVar2 - param_4[7];
      iVar5 = ((iVar5 >> 0xe) - (iVar5 >> 0x1f)) * 0x305e + param_4[6];
      *(ulonglong *)(param_4 + 4) = CONCAT44(iVar8,param_1[iVar6 * 2]);
      *(ulonglong *)(param_4 + 6) = CONCAT44(iVar5,iVar2);
      param_3[iVar6 * 2] = param_3[iVar6 * 2] + (iVar5 >> 1) >> 0xf;
      iVar6 = iVar6 + 1;
    } while (iVar3 != iVar6);
    iVar6 = 0;
    do {
      iVar8 = ((param_1[iVar6 * 2] - param_4[9]) + 0x2000 >> 0xe) * 0xbea + param_4[8];
      iVar5 = iVar8 - param_4[10];
      iVar2 = ((iVar5 >> 0xe) - (iVar5 >> 0x1f)) * 0x2498 + param_4[9];
      iVar5 = iVar2 - param_4[0xb];
      iVar5 = ((iVar5 >> 0xe) - (iVar5 >> 0x1f)) * 0x3ad7 + param_4[10];
      *(ulonglong *)(param_4 + 8) = CONCAT44(iVar8,param_1[iVar6 * 2]);
      *(ulonglong *)(param_4 + 10) = CONCAT44(iVar5,iVar2);
      param_3[iVar6 * 2 + 1] = iVar5 >> 1;
      iVar6 = iVar6 + 1;
    } while (iVar3 != iVar6);
    piVar4 = param_1 + iVar3 * 2;
    do {
      piVar1 = param_1 + 1;
      param_1 = param_1 + 2;
      iVar5 = ((*piVar1 - param_4[0xd]) + 0x2000 >> 0xe) * 0x335 + param_4[0xc];
      iVar6 = iVar5 - param_4[0xe];
      iVar3 = ((iVar6 >> 0xe) - (iVar6 >> 0x1f)) * 0x17de + param_4[0xd];
      iVar6 = iVar3 - param_4[0xf];
      iVar6 = ((iVar6 >> 0xe) - (iVar6 >> 0x1f)) * 0x305e + param_4[0xe];
      *(ulonglong *)(param_4 + 0xc) = CONCAT44(iVar5,*piVar1);
      *(ulonglong *)(param_4 + 0xe) = CONCAT44(iVar6,iVar3);
      param_3[1] = param_3[1] + (iVar6 >> 1) >> 0xf;
      param_3 = param_3 + 2;
    } while (param_1 != piVar4);
  }
  return;
}
