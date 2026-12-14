// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::objectName、err_info_about_objects、FUN_414dc7d4、FUN_414e5194、QMessageLogger::warning，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理。
// 名称：FUN_415aa800
// 地址：0x415aa800
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415aa800(undefined4 param_1,int param_2,int param_3)

{
  undefined1 *local_38;
  undefined1 *local_34;
  int local_30;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  if (param_2 == 0) {
    local_38 = QArrayData::shared_null;
  }
  else {
    QObject::objectName();
  }
  if (param_3 == 0) {
    local_34 = QArrayData::shared_null;
  }
  else {
    QObject::objectName();
  }
  if (*(int *)(local_38 + 4) != 0) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = -0x2a;
    local_2c[5] = '\b';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp";
    local_20 = "void err_info_about_objects(const char*, const QObject*, const QObject*)";
    local_1c = "default";
    FUN_414dc7d4(&local_30,&local_38);
    FUN_414e5194(&local_30);
    QMessageLogger::warning
              (local_2c,"QObject::%s:  (sender name:   \'%s\')",param_1,
               local_30 + *(int *)(local_30 + 0xc));
    FUN_414d7bbc(&local_30);
  }
  if (*(int *)(local_34 + 4) != 0) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = -0x28;
    local_2c[5] = '\b';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp";
    local_20 = "void err_info_about_objects(const char*, const QObject*, const QObject*)";
    local_1c = "default";
    FUN_414dc7d4(&local_30,&local_34);
    FUN_414e5194(&local_30);
    QMessageLogger::warning
              (local_2c,"QObject::%s:  (receiver name: \'%s\')",param_1,
               local_30 + *(int *)(local_30 + 0xc));
    FUN_414d7bbc(&local_30);
  }
  FUN_414d7bdc(&local_34);
  FUN_414d7bdc(&local_38);
  return;
}
