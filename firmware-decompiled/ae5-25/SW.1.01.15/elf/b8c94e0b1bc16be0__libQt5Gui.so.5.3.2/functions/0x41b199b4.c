// 功能：实现 format：转换、编码或序列化数据；调用 QTextEngine::format、FUN_41b1d96e、QTextCharFormat::QTextCharFormat、FUN_41b1d890，根据条件分支处理，返回处理结果。
// 名称：format
// 地址：0x41b199b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::format(QScriptItem const*) const */

QScriptItem * QTextEngine::format(QScriptItem *param_1)

{
  int iVar1;
  undefined4 uVar2;
  QTextEngine *in_r1;
  QScriptItem *in_r2;

  iVar1 = FUN_41b1d96e();
  if (iVar1 == 0) {
    QTextCharFormat::QTextCharFormat((QTextCharFormat *)param_1);
  }
  else {
    uVar2 = formatIndex(in_r1,in_r2);
    FUN_41b1d890(param_1,iVar1,uVar2);
  }
  return param_1;
}
