// 功能：实现 value：处理相关业务逻辑；调用 QCommandLineParser::value、FUN_414e5f20、values、FUN_414d5462、FUN_414dac86，使用字符串 "value"，根据条件分支处理，返回处理结果。
// 名称：value
// 地址：0x414e6484
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLineParser::value(QString const&) const */

QString * QCommandLineParser::value(QString *param_1)

{
  undefined4 *in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 *local_1c;

  local_1c = in_r1;
  FUN_414e5f20(*in_r1,"value",in_r2,in_r3,param_1);
  values((QString *)&local_1c);
  if (local_1c[3] == local_1c[2]) {
    *(undefined1 **)param_1 = QArrayData::shared_null;
  }
  else {
    *(undefined4 *)param_1 = local_1c[local_1c[3] + 3];
    FUN_414d5462();
  }
  FUN_414dac86((QString *)&local_1c);
  return param_1;
}
