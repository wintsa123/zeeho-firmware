// 功能：实现 pattern：处理相关业务逻辑；调用 QStringMatcher::pattern、QString::QString、FUN_414d5462，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：pattern
// 地址：0x4150e502
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringMatcher::pattern() const */

void QStringMatcher::pattern(void)

{
  QString *in_r0;
  int in_r1;
  int iVar1;

  iVar1 = *(int *)(in_r1 + 4);
  if (*(int *)(iVar1 + 4) == 0) {
    QString::QString(in_r0,*(QChar **)(in_r1 + 0x10c),*(int *)(in_r1 + 0x110));
  }
  else {
    *(int *)in_r0 = iVar1;
    FUN_414d5462(iVar1);
  }
  return;
}
