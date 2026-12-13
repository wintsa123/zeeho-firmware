// 功能：功能未能确认；可见对 QLocale::percent、QString::QString 的调用。
// 名称：FUN_418efc10
// 地址：0x418efc10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418efc10(int param_1,int param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  QChar *pQVar3;
  int local_1c;
  undefined4 uStack_18;

  if ((int)((uint)*(byte *)(param_1 + 0x110) << 0x1e) < 0) {
    local_1c = param_2;
    uStack_18 = param_3;
    uVar1 = QLocale::percent();
    QString::QString((QString *)&local_1c,3,0);
    pQVar3 = (QChar *)(local_1c + *(int *)(local_1c + 0xc));
    QAbstractConcatenable::appendLatin1To("%p",2,pQVar3);
    uVar2 = *(undefined4 *)(param_1 + 0x124);
    *(undefined2 *)(pQVar3 + 4) = uVar1;
    *(int *)(param_1 + 0x124) = local_1c;
    local_1c = uVar2;
    FUN_4186e0ca((QString *)&local_1c);
  }
  return;
}
