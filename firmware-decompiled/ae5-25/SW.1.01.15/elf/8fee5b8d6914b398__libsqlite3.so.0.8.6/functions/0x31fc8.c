// 功能：实现 sqlite3_status64：处理相关业务逻辑；调用 FUN_00031f9c、sqlite3_mutex_enter、sqlite3_mutex_leave，操作全局量 DAT_000858a8、DAT_0009a1d8，根据条件分支处理，读写参数对象字段。
// 名称：sqlite3_status64
// 地址：0x31fc8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_status64(uint param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (9 < param_1) {
    uVar1 = FUN_00031f9c(0x47bd);
    return uVar1;
  }
  if ((&DAT_000858a8)[param_1] == '\0') {
    uVar1 = (undefined4)DAT_0009a1d8;
  }
  else {
    uVar1 = DAT_0009a1c8;
  }
  sqlite3_mutex_enter(uVar1);
  param_2[1] = 0;
  uVar3 = (&DAT_0009a1f8)[param_1];
  uVar2 = (&DAT_0009a1f8)[param_1 + 10];
  *param_2 = uVar3;
  *param_3 = uVar2;
  param_3[1] = 0;
  if (param_4 != 0) {
    (&DAT_0009a1f8)[param_1 + 10] = uVar3;
  }
  sqlite3_mutex_leave(uVar1);
  return 0;
}
