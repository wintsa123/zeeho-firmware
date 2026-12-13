// 功能：QUrl：设置 UserInfo。
// 名称：setUserInfo
// 地址：0x415654a2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::setUserInfo(QString const&, QUrl::ParsingMode) */

void __thiscall QUrl::setUserInfo(QUrl *this,undefined4 *param_1,int param_3)

{
  int iVar1;
  int local_30;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  detach(this);
  FUN_415641c2(*(int *)this + 0x24);
  QString::trimmed();
  if (param_3 == 2) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = -0x17;
    local_2c[5] = '\a';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qurl.cpp";
    local_20 = "void QUrl::setUserInfo(const QString&, QUrl::ParsingMode)";
    local_1c = "default";
    QMessageLogger::warning
              (local_2c,"QUrl::setUserInfo(): QUrl::DecodedMode is not permitted in this function");
  }
  else {
    FUN_41566b70(*(undefined4 *)this,&local_30,0,*(undefined4 *)(local_30 + 4));
    if ((undefined1 *)*param_1 == QArrayData::shared_null) {
      *(byte *)(*(int *)this + 0x28) = *(byte *)(*(int *)this + 0x28) & 0xf9;
    }
    else if ((param_3 == 1) && (iVar1 = FUN_41566944(*(undefined4 *)this,6,param_1), iVar1 == 0)) {
      *(byte *)(*(int *)this + 0x28) = *(byte *)(*(int *)this + 0x28) & 0xf9;
      QString::clear();
      QString::clear();
    }
  }
  FUN_414d7bdc(&local_30);
  return;
}
