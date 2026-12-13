// 功能：功能未能确认；可见返回表达式 iVar1 == 0。
// 名称：sqlite3_strglob
// 地址：0x19114
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

bool sqlite3_strglob(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00018e38(param_1,param_2,&DAT_000843f0,0x5b,param_4);
  return iVar1 == 0;
}
