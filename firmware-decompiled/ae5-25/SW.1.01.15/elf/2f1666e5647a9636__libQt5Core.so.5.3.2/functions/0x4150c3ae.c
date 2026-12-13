// 功能：功能未能确认；检查条件 param_5 == 1。
// 名称：FUN_4150c3ae
// 地址：0x4150c3ae
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4150c3ae(int param_1,int param_2,short param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;

  if ((int)param_4 < 0) {
    param_4 = param_4 + param_2 & ~((int)(param_4 + param_2) >> 0x1f);
  }
  if ((int)param_4 < param_2) {
    psVar3 = (short *)(param_1 + param_4 * 2);
    psVar5 = (short *)(param_1 + param_2 * 2);
    if (param_5 == 1) {
      do {
        psVar4 = psVar3;
        if (psVar5 == psVar4) goto LAB_4150c404;
        psVar3 = psVar4 + 1;
      } while (*psVar4 != param_3);
    }
    else {
      iVar1 = FUN_4150c218();
      do {
        psVar4 = psVar3;
        if (psVar5 == psVar4) goto LAB_4150c404;
        iVar2 = FUN_4150c218(*psVar4);
        psVar3 = psVar4 + 1;
      } while (iVar1 != iVar2);
    }
    iVar1 = (int)psVar4 - param_1 >> 1;
  }
  else {
LAB_4150c404:
    iVar1 = -1;
  }
  return iVar1;
}
