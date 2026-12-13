// 功能：QXmlStreamReader：添加 数据。
// 名称：addData
// 地址：0x415d1436
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::addData(QByteArray const&) */

void QXmlStreamReader::addData(QByteArray *param_1)

{
  QByteArray *in_r1;
  char local_1c [8];
  char *local_14;

  if (*(int *)(*(int *)param_1 + 0x68) == 0) {
    QByteArray::append((QByteArray *)(*(int *)param_1 + 0x30),in_r1);
  }
  else {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -0xf;
    local_1c[5] = '\x01';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/xml/qxmlstream.cpp";
    QMessageLogger::warning
              (local_1c,"QXmlStreamReader: addData() with device()",1,"default",param_1);
  }
  return;
}
