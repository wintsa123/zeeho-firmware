// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41513156、FUN_414f55d0、QRegExp::exactMatch，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41512cf6
// 地址：0x41512cf6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41512cf6(undefined4 param_1,QRegExp *param_2,int param_3)

{
  int iVar1;
  QString *pQVar2;

  iVar1 = FUN_41513156();
  if (param_3 < 0) {
    param_3 = param_3 + iVar1;
  }
  else if (iVar1 <= param_3) {
    param_3 = iVar1 + -1;
  }
  while( true ) {
    if (param_3 < 0) {
      return -1;
    }
    pQVar2 = (QString *)FUN_414f55d0(param_1,param_3);
    iVar1 = QRegExp::exactMatch(param_2,pQVar2);
    if (iVar1 != 0) break;
    param_3 = param_3 + -1;
  }
  return param_3;
}
