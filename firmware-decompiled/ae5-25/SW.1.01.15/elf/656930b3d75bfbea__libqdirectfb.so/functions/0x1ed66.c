// 功能：实现 properties：处理相关业务逻辑；调用 QFontEngineFT::properties、FUN_0001e404、QString::toUtf8_helper、QFontEngine::convertToPostscriptFontFamilyName、FUN_0001c0f8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：properties
// 地址：0x1ed66
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::properties() const */

void QFontEngineFT::properties(void)

{
  int iVar1;
  int in_r1;
  QString aQStack_54 [4];
  int local_50;
  int local_4c;
  undefined1 auStack_48 [48];

  FUN_0001e404(&local_4c,*(undefined4 *)(in_r1 + 0x88));
  if (*(int *)(local_4c + 4) == 0) {
    QString::toUtf8_helper(aQStack_54);
    QFontEngine::convertToPostscriptFontFamilyName((QByteArray *)&local_50);
    iVar1 = local_50;
    local_50 = local_4c;
    local_4c = iVar1;
    FUN_0001c0f8((QByteArray *)&local_50);
    FUN_0001c0f8(aQStack_54);
  }
  FUN_0001e404();
  FUN_0001c0f8(auStack_48);
  FUN_0001c0f8(&local_4c);
  return;
}
