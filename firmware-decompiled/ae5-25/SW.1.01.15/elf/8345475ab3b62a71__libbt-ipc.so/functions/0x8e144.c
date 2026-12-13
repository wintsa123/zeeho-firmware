// 功能：功能未能确认；可见循环处理逻辑。
// 名称：WebRtcSpl_UpBy2IntToInt
// 地址：0x8e144
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcSpl_UpBy2IntToInt(int const*, int, int*, int*) */

void WebRtcSpl_UpBy2IntToInt(int *param_1,int param_2,int *param_3,int *param_4)

{
  int *piVar2;
  int *piVar1;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (0 < param_2) {
    piVar1 = param_1 + -1;
    iVar5 = 0;
    do {
      piVar1 = piVar1 + 1;
      iVar6 = ((*piVar1 - param_4[5]) + 0x2000 >> 0xe) * 0x335 + param_4[4];
      iVar3 = iVar6 - param_4[6];
      iVar4 = ((iVar3 >> 0xe) - (iVar3 >> 0x1f)) * 0x17de + param_4[5];
      iVar3 = iVar4 - param_4[7];
      iVar3 = ((iVar3 >> 0xe) - (iVar3 >> 0x1f)) * 0x305e + param_4[6];
      *(ulonglong *)(param_4 + 4) = CONCAT44(iVar6,*piVar1);
      *(ulonglong *)(param_4 + 6) = CONCAT44(iVar3,iVar4);
      param_3[iVar5 * 2] = iVar3;
      iVar5 = iVar5 + 1;
    } while (param_2 != iVar5);
    piVar1 = param_1;
    do {
      piVar2 = piVar1 + 1;
      iVar4 = ((*piVar1 - param_4[1]) + 0x2000 >> 0xe) * 0xbea + *param_4;
      iVar5 = iVar4 - param_4[2];
      iVar3 = ((iVar5 >> 0xe) - (iVar5 >> 0x1f)) * 0x2498 + param_4[1];
      iVar5 = iVar3 - param_4[3];
      iVar5 = ((iVar5 >> 0xe) - (iVar5 >> 0x1f)) * 0x3ad7 + param_4[2];
      *(ulonglong *)param_4 = CONCAT44(iVar4,*piVar1);
      *(ulonglong *)(param_4 + 2) = CONCAT44(iVar5,iVar3);
      param_3[1] = iVar5;
      piVar1 = piVar2;
      param_3 = param_3 + 2;
    } while (piVar2 != param_1 + param_2);
  }
  return;
}
