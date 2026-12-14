// 功能：实现 stateName：处理相关业务逻辑；调用 QDateTimeParser::stateName、FUN_414dabe4、QString::number、FUN_414f578e、FUN_414d7bdc，使用字符串 "Intermediate"，根据条件分支处理，返回处理结果。
// 名称：stateName
// 地址：0x414f743e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::stateName(int) const */

int QDateTimeParser::stateName(int param_1)

{
  char *pcVar1;
  int in_r2;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [8];
  undefined1 *local_20;
  undefined1 *puStack_1c;

  if (in_r2 == 1) {
    pcVar1 = "Intermediate";
  }
  else if (in_r2 == 2) {
    pcVar1 = "Acceptable";
  }
  else {
    if (in_r2 != 0) {
      FUN_414dabe4(auStack_28,"Unknown state ");
      QString::number((int)auStack_2c,in_r2);
      local_20 = auStack_28;
      puStack_1c = auStack_2c;
      FUN_414f578e(param_1,&local_20);
      FUN_414d7bdc(auStack_2c);
      return param_1;
    }
    pcVar1 = "Invalid";
  }
  FUN_414dabe4(&local_20,pcVar1);
  FUN_414f8bc8(param_1,local_20,puStack_1c);
  return param_1;
}
