// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QXmlStreamWriterPrivate::write、QMessageLogger::warning、QStringRef::appendTo、FUN_414fc2bc、QTextEncoder::fromUnicode，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415d2b20
// 地址：0x415d2b20
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d2b20(int param_1,undefined4 param_2)

{
  longlong lVar1;
  int local_24 [2];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(param_1 + 0x2c) == 0) {
    if (*(int *)(param_1 + 0x30) == 0) {
      local_24[0] = 1;
      local_24[1] = 0xbe7;
      local_1c =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/xml/qxmlstream.cpp";
      local_18 = "void QXmlStreamWriterPrivate::write(const QStringRef&)";
      local_14 = "default";
      QMessageLogger::warning((char *)local_24,"QXmlStreamWriter: No device");
    }
    else {
      QStringRef::appendTo((QString *)local_24);
    }
  }
  else if (-1 < (int)((uint)*(byte *)(param_1 + 0x34) << 0x1a)) {
    FUN_414fc2bc(param_2);
    QTextEncoder::fromUnicode((QChar *)local_24,*(int *)(param_1 + 0x5c));
    lVar1 = FUN_4156f0b6(*(undefined4 *)(param_1 + 0x2c),local_24);
    if (lVar1 != *(int *)(local_24[0] + 4)) {
      *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) | 0x20;
    }
    FUN_414d7bbc(local_24);
  }
  return;
}
