// 功能：功能未能确认；可见对 QMessageLogger::warning、QString::append 的调用。
// 名称：FUN_415d2bc0
// 地址：0x415d2bc0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d2bc0(int param_1,QString *param_2)

{
  longlong lVar1;
  int local_24 [2];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(param_1 + 0x2c) == 0) {
    if (*(QString **)(param_1 + 0x30) == (QString *)0x0) {
      local_24[0] = 1;
      local_24[1] = 0xbfa;
      local_1c =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/xml/qxmlstream.cpp";
      local_18 = "void QXmlStreamWriterPrivate::write(const QString&)";
      local_14 = "default";
      QMessageLogger::warning((char *)local_24,"QXmlStreamWriter: No device");
    }
    else {
      QString::append(*(QString **)(param_1 + 0x30),param_2);
    }
  }
  else if (-1 < (int)((uint)*(byte *)(param_1 + 0x34) << 0x1a)) {
    QTextEncoder::fromUnicode((QString *)local_24);
    lVar1 = FUN_4156f0b6(*(undefined4 *)(param_1 + 0x2c),(QString *)local_24);
    if (lVar1 != *(int *)(local_24[0] + 4)) {
      *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) | 0x20;
    }
    FUN_414d7bbc((QString *)local_24);
  }
  return;
}
