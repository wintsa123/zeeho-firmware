// 功能：实现 singleShot：处理相关业务逻辑；调用 QTimer::singleShot、strchr、QMessageLogger::warning、QByteArray::QByteArray、QMetaObject::invokeMethod，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：singleShot
// 地址：0x415b025c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimer::singleShot(int, Qt::TimerType, QObject const*, char const*) */

void QTimer::singleShot(int param_1,undefined4 param_2,int param_3,byte *param_4)

{
  char *pcVar1;
  void *pvVar2;
  int local_80;
  int local_7c;
  int iStack_78;
  int local_74;
  int iStack_70;
  int local_6c;
  int iStack_68;
  int local_64;
  int iStack_60;
  int local_5c;
  int iStack_58;
  int local_54;
  int iStack_50;
  int local_4c;
  int iStack_48;
  int local_44;
  int iStack_40;
  int local_3c;
  int iStack_38;
  int local_34;
  int iStack_30;
  int local_2c;
  int iStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if ((param_3 != 0) && (param_4 != (byte *)0x0)) {
    if (param_1 == 0) {
      pcVar1 = strchr((char *)param_4,0x28);
      if ((pcVar1 == (char *)0x0) || (2 < *param_4 - 0x30)) {
        local_2c = 1;
        iStack_28 = 0x15d;
        local_24 =
        "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qtimer.cpp"
        ;
        local_20 = "static void QTimer::singleShot(int, Qt::TimerType, const QObject*, const char*)"
        ;
        local_1c = "default";
        QMessageLogger::warning((char *)&local_2c,"QTimer::singleShot: Invalid slot specification");
      }
      else {
        QByteArray::QByteArray
                  ((QByteArray *)&local_80,(char *)(param_4 + 1),(int)(pcVar1 + (-1 - (int)param_4))
                  );
        local_7c = param_1;
        iStack_78 = param_1;
        local_74 = param_1;
        iStack_70 = param_1;
        local_6c = param_1;
        iStack_68 = param_1;
        local_64 = param_1;
        iStack_60 = param_1;
        local_5c = param_1;
        iStack_58 = param_1;
        local_54 = param_1;
        iStack_50 = param_1;
        local_4c = param_1;
        iStack_48 = param_1;
        local_44 = param_1;
        iStack_40 = param_1;
        local_3c = param_1;
        iStack_38 = param_1;
        local_34 = param_1;
        iStack_30 = param_1;
        local_2c = param_1;
        iStack_28 = param_1;
        QMetaObject::invokeMethod
                  (param_3,local_80 + *(int *)(local_80 + 0xc),2,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0
                   ,0,0,0,0);
        FUN_414d7bbc((QByteArray *)&local_80);
      }
    }
    else {
      pvVar2 = operator_new(0xc);
      FUN_415b01f0(pvVar2,param_1,param_2,param_3,param_4);
    }
  }
  return;
}
