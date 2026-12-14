// 功能：实现 read：查询、读取或获取所需数据；调用 QTextStream::read、QMessageLogger::warning、QString::fromLatin1_helper、FUN_4155ea6e，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，返回处理结果。
// 名称：read
// 地址：0x4155eb80
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::read(long long) */

undefined4 * QTextStream::read(longlong param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_r2;
  int in_r3;
  int *piVar3;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  puVar1 = (undefined4 *)param_1;
  piVar3 = *(int **)((int)((ulonglong)param_1 >> 0x20) + 4);
  if ((piVar3[4] == 0) && (*piVar3 == 0)) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '?';
    local_24[5] = '\x06';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qtextstream.cpp";
    local_18 = "QString QTextStream::read(qint64)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QTextStream: No device");
    *puVar1 = QArrayData::shared_null;
  }
  else if (in_r3 < (int)(uint)(in_r2 == 0)) {
    uVar2 = QString::fromLatin1_helper("",0);
    *puVar1 = uVar2;
  }
  else {
    FUN_4155ea6e(puVar1,piVar3);
  }
  return puVar1;
}
