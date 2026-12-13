// 功能：功能未能确认；可见对 QRegExp::exactMatch 的调用。
// 名称：FUN_41512c84
// 地址：0x41512c84
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41512c84(undefined4 param_1,QRegExp *param_2,uint param_3)

{
  int iVar1;
  QString *pQVar2;

  iVar1 = FUN_41513156();
  if ((int)param_3 < 0) {
    param_3 = param_3 + iVar1 & ~((int)(param_3 + iVar1) >> 0x1f);
  }
  while( true ) {
    iVar1 = FUN_41513156(param_1);
    if (iVar1 <= (int)param_3) {
      return 0xffffffff;
    }
    pQVar2 = (QString *)FUN_414f55d0(param_1,param_3);
    iVar1 = QRegExp::exactMatch(param_2,pQVar2);
    if (iVar1 != 0) break;
    param_3 = param_3 + 1;
  }
  return param_3;
}
