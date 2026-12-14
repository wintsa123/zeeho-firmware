// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150c218，操作全局量 LAB_4150c29c，根据条件分支处理，包含循环遍历。
// 名称：FUN_4150c24c
// 地址：0x4150c24c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4150c24c(short *param_1,uint param_2,short param_3,uint param_4,int param_5)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  short *psVar4;

  if ((int)param_4 < 0) {
    param_4 = param_4 + param_2;
  }
  if ((param_4 < param_2) && (-1 < (int)param_4)) {
    if (param_5 == 1) {
      psVar1 = param_1 + param_4;
      do {
        psVar4 = psVar1;
        if (psVar4 < param_1) goto LAB_4150c29c;
        psVar1 = psVar4 + -1;
      } while (*psVar4 != param_3);
      iVar2 = (int)psVar4 - (int)param_1;
    }
    else {
      iVar2 = FUN_4150c218();
      psVar1 = param_1 + param_4;
      do {
        psVar4 = psVar1;
        if (psVar4 < param_1) goto LAB_4150c29c;
        iVar3 = FUN_4150c218(*psVar4);
        psVar1 = psVar4 + -1;
      } while (iVar3 != iVar2);
      iVar2 = (int)psVar4 - (int)param_1;
    }
    iVar2 = iVar2 >> 1;
  }
  else {
LAB_4150c29c:
    iVar2 = -1;
  }
  return iVar2;
}
