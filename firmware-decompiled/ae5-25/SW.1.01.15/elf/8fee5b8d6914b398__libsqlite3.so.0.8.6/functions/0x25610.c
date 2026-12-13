// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：sqlite3_bind_parameter_index
// 地址：0x25610
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
sqlite3_bind_parameter_index(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  undefined4 uVar2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  if (param_1 == 0) {
    return 0;
  }
  sVar1 = strlen(param_2);
  uVar2 = FUN_000255d0(param_1,param_2,sVar1 & 0x3fffffff,param_4);
  return uVar2;
}
