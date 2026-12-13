// 功能：功能未能确认；检查条件 param_3 == 1。
// 名称：count
// 地址：0x4150dce2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::count(QChar, Qt::CaseSensitivity) const */

int __thiscall QStringRef::count(QStringRef *this,short param_2,int param_3)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;

  psVar3 = (short *)FUN_414fc2bc();
  psVar4 = psVar3 + *(int *)(this + 8);
  if (param_3 == 1) {
    iVar5 = 0;
    while (psVar4 != psVar3) {
      psVar4 = psVar4 + -1;
      if (*psVar4 == param_2) {
        iVar5 = iVar5 + 1;
      }
    }
  }
  else {
    iVar1 = FUN_4150c218();
    iVar5 = 0;
    while (psVar4 != psVar3) {
      psVar4 = psVar4 + -1;
      iVar2 = FUN_4150c218(*psVar4);
      if (iVar2 == iVar1) {
        iVar5 = iVar5 + 1;
      }
    }
  }
  return iVar5;
}
