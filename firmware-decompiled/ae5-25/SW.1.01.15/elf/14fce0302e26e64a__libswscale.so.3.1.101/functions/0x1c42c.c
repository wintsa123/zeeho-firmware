// 功能：功能未能确认；检查 uVar3 与掩码 0xffffff00 按位与的结果是否为零。
// 名称：FUN_0001c42c
// 地址：0x1c42c
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001c42c(int param_1,int param_2,int *param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar5;
  int *piVar4;
  char *pcVar6;
  short *psVar7;
  int iVar8;

  if (0 < param_5) {
    iVar8 = 0;
    do {
      iVar2 = (uint)*(byte *)(param_6 + (param_7 + iVar8 & 7U)) << 0xc;
      if (param_2 < 1) {
        uVar3 = iVar2 >> 0x13;
LAB_0001c4a8:
        cVar1 = (char)uVar3;
      }
      else {
        psVar7 = (short *)(param_1 + -2);
        piVar4 = param_3;
        do {
          piVar5 = piVar4 + 1;
          psVar7 = psVar7 + 1;
          iVar2 = (int)*(short *)(*piVar4 + iVar8 * 2) * (int)*psVar7 + iVar2;
          piVar4 = piVar5;
        } while (param_3 + param_2 != piVar5);
        uVar3 = iVar2 >> 0x13;
        if ((uVar3 & 0xffffff00) == 0) goto LAB_0001c4a8;
        cVar1 = (char)((int)-uVar3 >> 0x1f);
      }
      pcVar6 = (char *)(param_4 + iVar8);
      iVar8 = iVar8 + 1;
      *pcVar6 = cVar1;
    } while (param_5 != iVar8);
  }
  return;
}
