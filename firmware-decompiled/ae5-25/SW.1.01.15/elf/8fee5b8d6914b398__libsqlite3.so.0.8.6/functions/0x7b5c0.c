// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006ecf4、sqlite3_bind_int、sqlite3_step、sqlite3_column_int、FUN_0007a820，操作全局量 LAB_0007b612，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007b5c0
// 地址：0x7b5c0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0007b5c0(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 local_1c;

  local_1c = 0;
  iVar2 = FUN_0006ecf4(param_1,0x1b,&local_1c);
  if (iVar2 == 0) {
    sqlite3_bind_int(local_1c,1,*(undefined4 *)(param_1 + 0x110));
    sqlite3_bind_int(local_1c,2,*(undefined4 *)(param_1 + 0xf8));
    bVar1 = false;
LAB_0007b612:
    iVar2 = 0;
    iVar3 = sqlite3_step(local_1c);
    while (iVar3 == 100) {
      uVar4 = sqlite3_column_int(local_1c,0);
      iVar3 = 0;
      while (iVar2 == 0) {
        if (*(int *)(param_1 + 0xf8) <= iVar3) goto LAB_0007b612;
        while (iVar2 = FUN_0007a820(param_1,uVar4,iVar3,0xfffffffe), iVar2 == 0x65) {
          iVar3 = iVar3 + 1;
          bVar1 = true;
          if (*(int *)(param_1 + 0xf8) <= iVar3) goto LAB_0007b612;
        }
        iVar3 = iVar3 + 1;
      }
      iVar3 = sqlite3_step(local_1c);
    }
    iVar3 = sqlite3_reset(local_1c);
    if (iVar2 == 0) {
      sqlite3_blob_close(*(undefined4 *)(param_1 + 0xf4));
      *(undefined4 *)(param_1 + 0xf4) = 0;
      FUN_0001cc4c(param_1);
      uVar5 = (param_2 ^ 1) & 1;
      if (iVar3 != 0) {
        uVar5 = 1;
      }
      if (uVar5 != 0) {
        return iVar3;
      }
      iVar2 = 0;
      if (bVar1) {
        iVar2 = 0x65;
      }
      return iVar2;
    }
  }
  sqlite3_blob_close(*(undefined4 *)(param_1 + 0xf4));
  *(undefined4 *)(param_1 + 0xf4) = 0;
  FUN_0001cc4c(param_1);
  return iVar2;
}
