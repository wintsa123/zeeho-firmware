// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_strnicmp、FUN_000355e4，使用字符串 "sqlite_"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000358f4
// 地址：0x358f4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_000358f4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((((*(char *)(*param_1 + 0x99) == '\0') && (*(char *)((int)param_1 + 0x12) == '\0')) &&
      (iVar1 = *(int *)(*param_1 + 0x18) << 0x14, -1 < iVar1)) &&
     (iVar1 = sqlite3_strnicmp(param_2,"sqlite_",7,iVar1,param_4), iVar1 == 0)) {
    FUN_000355e4(param_1,"object name reserved for internal use: %s",param_2);
    return 1;
  }
  return 0;
}
