// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 sqlite3_mutex_enter、FUN_000408b0、sqlite3_mutex_leave，操作全局量 LAB_00040a1e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00040a0c
// 地址：0x40a0c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00040a0c(int *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;

  do {
    iVar1 = param_1[7];
    if ((iVar1 == 5 || (iVar1 == 0 || iVar1 == 6)) && (param_2 < (uint)param_1[4])) {
      sqlite3_mutex_enter(*(undefined4 *)(*param_1 + 0xc));
      iVar1 = FUN_000408b0(param_1 + 1,param_1 + 6,param_2,param_3,1);
      sqlite3_mutex_leave(*(undefined4 *)(*param_1 + 0xc));
      if (iVar1 == 0) goto LAB_00040a1e;
      param_1[7] = iVar1;
      param_1 = (int *)param_1[0xb];
    }
    else {
LAB_00040a1e:
      param_1 = (int *)param_1[0xb];
    }
    if (param_1 == (int *)0x0) {
      return;
    }
  } while( true );
}
