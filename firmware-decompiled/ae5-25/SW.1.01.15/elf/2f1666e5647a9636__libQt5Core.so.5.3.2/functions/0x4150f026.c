// 功能：功能未能确认；检查条件 param_4 == 1。
// 名称：replace
// 地址：0x4150f026
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::replace(QChar, QChar, Qt::CaseSensitivity) */

QString * __thiscall QString::replace(QString *this,short param_2,short param_3,int param_4)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  short *psVar6;

  if (*(int *)(*(int *)this + 4) != 0) {
    FUN_414e76fe();
    iVar4 = *(int *)this;
    psVar5 = (short *)(*(int *)(iVar4 + 0xc) + iVar4);
    iVar4 = *(int *)(iVar4 + 4);
    psVar1 = psVar5;
    if (param_4 == 1) {
      while (psVar6 = psVar1, psVar6 != psVar5 + iVar4) {
        psVar1 = psVar6 + 1;
        if (*psVar6 == param_2) {
          *psVar6 = param_3;
        }
      }
    }
    else {
      iVar2 = FUN_4150c218(param_2);
      while (psVar6 = psVar1, psVar6 != psVar5 + iVar4) {
        iVar3 = FUN_4150c218(*psVar6);
        psVar1 = psVar6 + 1;
        if (iVar2 == iVar3) {
          *psVar6 = param_3;
        }
      }
    }
  }
  return this;
}
