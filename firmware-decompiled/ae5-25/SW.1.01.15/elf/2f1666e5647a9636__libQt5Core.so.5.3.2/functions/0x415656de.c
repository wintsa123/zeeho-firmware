// 功能：QUrl：设置 Authority。
// 名称：setAuthority
// 地址：0x415656de
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::setAuthority(QString const&, QUrl::ParsingMode) */

void __thiscall QUrl::setAuthority(QUrl *this,int *param_1,int param_3)

{
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  detach(this);
  FUN_415641c2(*(int *)this + 0x24);
  if (param_3 == 2) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = -0x5d;
    local_2c[5] = '\a';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qurl.cpp";
    local_20 = "void QUrl::setAuthority(const QString&, QUrl::ParsingMode)";
    local_1c = "default";
    QMessageLogger::warning
              (local_2c,"QUrl::setAuthority(): QUrl::DecodedMode is not permitted in this function")
    ;
  }
  else {
    FUN_41566fd8(*(undefined4 *)this,param_1,0,*(undefined4 *)(*param_1 + 4),param_3);
    if ((undefined1 *)*param_1 == QArrayData::shared_null) {
      *(byte *)(*(int *)this + 0x28) = *(byte *)(*(int *)this + 0x28) & 0xe1;
    }
  }
  return;
}
