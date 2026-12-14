// 功能：实现 toString：处理相关业务逻辑；调用 QStringRef::toString、QString::QString、FUN_414d5462，根据条件分支处理，返回处理结果。
// 名称：toString
// 地址：0x4150e658
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::toString() const */

void QStringRef::toString(void)

{
  QString *in_r0;
  int iVar1;
  int *in_r1;
  int iVar2;

  if ((int *)*in_r1 == (int *)0x0) {
    *(undefined1 **)in_r0 = QArrayData::shared_null;
  }
  else {
    iVar2 = in_r1[2];
    iVar1 = *(int *)*in_r1;
    if (((iVar2 == 0) || (in_r1[1] != 0)) || (iVar2 != *(int *)(iVar1 + 4))) {
      QString::QString(in_r0,(QChar *)(*(int *)(iVar1 + 0xc) + in_r1[1] * 2 + iVar1),iVar2);
    }
    else {
      *(int *)in_r0 = iVar1;
      FUN_414d5462();
    }
  }
  return;
}
