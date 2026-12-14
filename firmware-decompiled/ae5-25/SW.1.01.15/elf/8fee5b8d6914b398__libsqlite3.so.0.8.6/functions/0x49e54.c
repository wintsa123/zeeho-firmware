// 功能：实现 sqlite3_backup_init：初始化、分配或创建对象并建立所需关联；调用 sqlite3_mutex_enter、FUN_00034e6c、FUN_0001c53c、FUN_000277f0、FUN_00049dcc，使用字符串 "source and destination must be distinct"，并访问全局量 LAB_00049eb6，根据条件分支处理。
// 名称：sqlite3_backup_init
// 地址：0x49e54
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int * sqlite3_backup_init(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  sqlite3_mutex_enter(*(undefined4 *)(param_3 + 0xc));
  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  if (param_3 == param_1) {
    piVar1 = (int *)0x0;
    FUN_00034e6c(param_3,1,"source and destination must be distinct");
  }
  else {
    piVar1 = (int *)FUN_0001c53c(0x30,0);
    if (piVar1 == (int *)0x0) {
      *(undefined4 *)(param_1 + 0x34) = 7;
      FUN_000277f0(param_1);
    }
    else {
      iVar2 = FUN_00049dcc(param_1,param_3,param_4);
      piVar1[6] = iVar2;
      iVar2 = FUN_00049dcc(param_1,param_1,param_2);
      iVar3 = piVar1[6];
      *piVar1 = param_1;
      piVar1[4] = 1;
      piVar1[5] = param_3;
      piVar1[10] = 0;
      piVar1[1] = iVar2;
      if (iVar3 != 0 && iVar2 != 0) {
        if (*(char *)(iVar2 + 8) == '\0') {
          *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
          goto LAB_00049eb6;
        }
        FUN_00034e6c(param_1,1,"destination database is in use");
      }
      sqlite3_free(piVar1);
      piVar1 = (int *)0x0;
    }
  }
LAB_00049eb6:
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  sqlite3_mutex_leave(*(undefined4 *)(param_3 + 0xc));
  return piVar1;
}
