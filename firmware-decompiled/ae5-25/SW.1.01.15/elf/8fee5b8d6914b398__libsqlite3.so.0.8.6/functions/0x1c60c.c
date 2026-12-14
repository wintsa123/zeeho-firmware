// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 sqlite3_mutex_enter、sqlite3_mutex_leave、FUN_0001c430，操作全局量 DAT_0009a1d8、DAT_0009a1e8，根据条件分支处理，返回处理结果。
// 名称：FUN_0001c60c
// 地址：0x1c60c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int * FUN_0001c60c(uint param_1)

{
  int *piVar1;
  int iVar2;

  sqlite3_mutex_enter((undefined4)DAT_0009a1d8);
  piVar1 = DAT_0009a1e8._4_4_;
  if (DAT_0009a240 < param_1) {
    DAT_0009a240 = param_1;
  }
  if (((int)DAT_0009a1f0 == 0) || (DAT_000993bc < (int)param_1)) {
    sqlite3_mutex_leave((undefined4)DAT_0009a1d8);
    piVar1 = (int *)FUN_0001c430(param_1,(int)param_1 >> 0x1f);
    if ((DAT_000992f8 != 0) && (piVar1 != (int *)0x0)) {
      sqlite3_mutex_enter((undefined4)DAT_0009a1d8);
      iVar2 = (*DAT_0009932c)(piVar1);
      DAT_0009a208 = iVar2 + DAT_0009a208;
      if (DAT_0009a230 < DAT_0009a208) {
        DAT_0009a230 = DAT_0009a208;
      }
      sqlite3_mutex_leave((undefined4)DAT_0009a1d8);
      return piVar1;
    }
  }
  else {
    DAT_0009a1f0._0_4_ = (int)DAT_0009a1f0 + -1;
    DAT_0009a1e8._4_4_ = (int *)*DAT_0009a1e8._4_4_;
    DAT_0009a204 = DAT_0009a204 + 1;
    if (DAT_0009a22c < DAT_0009a204) {
      DAT_0009a22c = DAT_0009a204;
    }
    sqlite3_mutex_leave((undefined4)DAT_0009a1d8);
  }
  return piVar1;
}
