// 功能：功能未能确认；可见对 QString::QString 的调用。
// 名称：FUN_0001e304
// 地址：0x1e304
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

QString * FUN_0001e304(QString *param_1,int param_2,int param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  QChar local_818 [2048];

  memset(local_818,0,0x800);
  iVar3 = 0;
  do {
    cVar1 = *(char *)(param_2 + iVar3 * 2);
    cVar2 = *(char *)(param_2 + 1 + iVar3 * 2);
    if (cVar1 == '\0' && cVar2 == '\0') break;
    if (param_3 == 0) {
      uVar4 = CONCAT11(cVar2,cVar1);
    }
    else {
      uVar4 = CONCAT11(cVar1,cVar2);
    }
    *(undefined2 *)(local_818 + iVar3 * 2) = uVar4;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x400);
  QString::QString(param_1,local_818,iVar3);
  return param_1;
}
