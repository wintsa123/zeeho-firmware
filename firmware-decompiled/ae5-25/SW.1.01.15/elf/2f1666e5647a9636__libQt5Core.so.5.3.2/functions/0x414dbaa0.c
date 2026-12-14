// 功能：实现 qErrnoWarning：输出日志或调试信息；调用 QString::vsprintf、FUN_414dabe4、qt_error_string、FUN_414dc86a、FUN_414d7bdc，根据条件分支处理，返回处理结果。
// 名称：qErrnoWarning
// 地址：0x414dbaa0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qErrnoWarning(char const*, ...) */

void qErrnoWarning(char *param_1,...)

{
  undefined4 in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined1 local_54 [4];
  undefined1 *local_50;
  undefined4 *puStack_4c;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [8];
  undefined1 *local_3c;
  undefined1 *puStack_38;
  undefined1 **local_34;
  undefined1 *local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  puStack_4c = &uStack_c;
  local_50 = QArrayData::shared_null;
  uStack_c = in_r1;
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  if (param_1 != (char *)0x0) {
    QString::vsprintf((QString *)&local_50);
  }
  FUN_414dabe4(auStack_44," (");
  qt_error_string((int)auStack_48);
  local_54[0] = 0x29;
  local_34 = &local_3c;
  local_30 = local_54;
  local_3c = auStack_44;
  puStack_38 = auStack_48;
  FUN_414dc86a((QString *)&local_50,&local_34);
  FUN_414d7bdc(auStack_48);
  local_34 = (undefined1 **)0x1;
  local_30 = (undefined1 *)0x0;
  local_2c = 0;
  uStack_28 = 0;
  local_24 = 0;
  qt_message_output(2,&local_34,(QString *)&local_50);
  FUN_414d7bdc((QString *)&local_50);
  return;
}
