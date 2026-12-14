// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007a820、FUN_0001cc4c、FUN_0006ecf4、sqlite3_bind_int、sqlite3_step，操作全局量 LAB_0007b1de，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007b1a8
// 地址：0x7b1a8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0007b1a8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_14;

  iVar2 = 0;
  while (iVar2 < *(int *)(param_1 + 0xf8)) {
    while (iVar1 = FUN_0007a820(param_1,*(undefined4 *)(param_1 + 0x110),iVar2,0xffffffff),
          iVar1 == 0x65) {
      iVar2 = iVar2 + 1;
      if (*(int *)(param_1 + 0xf8) <= iVar2) goto LAB_0007b1de;
    }
    iVar2 = iVar2 + 1;
    if (iVar1 != 0) {
      FUN_0001cc4c(param_1);
      return iVar1;
    }
  }
LAB_0007b1de:
  FUN_0001cc4c(param_1);
  iVar2 = 0;
  if (*(char *)(param_1 + 0xe5) != '\0') {
    if (*(int *)(param_1 + 0x30) == 0xff) {
      iVar2 = 0;
      if (*(int *)(param_1 + 0x34) != 0) {
        local_14 = 0;
        iVar2 = FUN_0006ecf4(param_1,0x16,&local_14);
        if (iVar2 == 0) {
          sqlite3_bind_int(local_14,1,2);
          iVar2 = sqlite3_step(local_14);
          if (iVar2 == 100) {
            iVar2 = sqlite3_column_int(local_14,0);
            if (iVar2 == 1) {
              *(undefined4 *)(param_1 + 0x30) = 8;
            }
            else {
              *(int *)(param_1 + 0x30) = iVar2;
            }
          }
          else if (iVar2 == 0x65) {
            *(undefined4 *)(param_1 + 0x30) = 0;
          }
          iVar2 = sqlite3_reset(local_14);
        }
      }
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}
