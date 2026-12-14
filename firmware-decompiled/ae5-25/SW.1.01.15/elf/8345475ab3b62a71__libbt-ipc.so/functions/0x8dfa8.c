// 功能：二倍抽取 16 位到 32 位整数：对奇偶样本分别经过两条全通支路后合并输出。
// 名称：WebRtcSpl_DownBy2ShortToInt
// 地址：0x8dfa8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcSpl_DownBy2ShortToInt(short const*, int, int*, int*) */

void WebRtcSpl_DownBy2ShortToInt(short *param_1,int param_2,int *param_3,int *param_4)

{
  short *psVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar7 = param_2 >> 1;
  if (0 < iVar7) {
    piVar3 = param_3 + -1;
    iVar6 = 0;
    do {
      iVar5 = iVar6 * 2;
      iVar6 = iVar6 + 1;
      iVar9 = *param_4;
      iVar8 = param_4[1];
      iVar2 = param_4[2];
      iVar5 = param_1[iVar5] * 0x8000 + 0x4000;
      *param_4 = iVar5;
      iVar9 = ((iVar5 - iVar8) + 0x2000 >> 0xe) * 0xbea + iVar9;
      iVar5 = iVar9 - iVar2 >> 0xe;
      param_4[1] = iVar9;
      if (iVar5 < 0) {
        iVar5 = iVar5 + 1;
      }
      iVar8 = iVar5 * 0x2498 + iVar8;
      iVar5 = iVar8 - param_4[3] >> 0xe;
      param_4[2] = iVar8;
      if (iVar5 < 0) {
        iVar5 = iVar5 + 1;
      }
      iVar2 = iVar5 * 0x3ad7 + iVar2;
      param_4[3] = iVar2;
      piVar3 = piVar3 + 1;
      *piVar3 = iVar2 >> 1;
    } while (iVar7 != iVar6);
    piVar3 = param_3;
    do {
      psVar1 = param_1 + 1;
      param_1 = param_1 + 2;
      iVar5 = param_4[4];
      iVar9 = param_4[5];
      iVar2 = param_4[6];
      iVar6 = *psVar1 * 0x8000 + 0x4000;
      param_4[4] = iVar6;
      iVar5 = ((iVar6 - iVar9) + 0x2000 >> 0xe) * 0x335 + iVar5;
      iVar6 = iVar5 - iVar2 >> 0xe;
      if (iVar6 < 0) {
        iVar6 = iVar6 + 1;
      }
      param_4[5] = iVar5;
      iVar9 = iVar6 * 0x17de + iVar9;
      iVar6 = iVar9 - param_4[7] >> 0xe;
      param_4[6] = iVar9;
      if (iVar6 < 0) {
        iVar6 = iVar6 + 1;
      }
      iVar2 = iVar6 * 0x305e + iVar2;
      param_4[7] = iVar2;
      piVar4 = piVar3 + 1;
      *piVar3 = *piVar3 + (iVar2 >> 1);
      piVar3 = piVar4;
    } while (param_3 + iVar7 != piVar4);
  }
  return;
}
