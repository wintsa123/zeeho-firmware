// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00048ac0、FUN_0001f288、FUN_00034624、sqlite3_free，操作全局量 DAT_0009a248、DAT_0009a24c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00049234
// 地址：0x49234
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00049234(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int local_1c;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar1 = (**(code **)(*(int *)param_1[1] + 0x1c))((int *)param_1[1],4);
  if (iVar1 == 0) {
    if (*(char *)((int)param_1 + 0x2b) == '\0') {
      *(undefined1 *)((int)param_1 + 0x2b) = 1;
    }
    iVar1 = FUN_00048ac0(param_1,0,0,0,param_2,param_3,param_4,0,0);
    if (iVar1 == 0) {
      local_1c = -1;
      (**(code **)(*(int *)param_1[1] + 0x28))((int *)param_1[1],10,&local_1c);
      if (local_1c != 1) {
        FUN_0001f288(param_1,1);
        piVar2 = (int *)param_1[2];
        if (*piVar2 != 0) {
          (**(code **)(*piVar2 + 4))(piVar2);
          *piVar2 = 0;
        }
        if (DAT_0009a248 != (code *)0x0) {
          (*DAT_0009a248)();
        }
        (**(code **)(*param_1 + 0x1c))(*param_1,param_1[0x1b],0);
        if (DAT_0009a24c != (code *)0x0) {
          (*DAT_0009a24c)();
        }
        goto LAB_000492d0;
      }
      if (-1 < param_1[5]) {
        FUN_00034624(param_1 + 2,param_1 + 0x1b,0,0);
      }
    }
  }
  FUN_0001f288(param_1,0);
  piVar2 = (int *)param_1[2];
  if (*piVar2 != 0) {
    (**(code **)(*piVar2 + 4))(piVar2);
    *piVar2 = 0;
  }
LAB_000492d0:
  sqlite3_free(param_1[8]);
  sqlite3_free(param_1);
  return iVar1;
}
