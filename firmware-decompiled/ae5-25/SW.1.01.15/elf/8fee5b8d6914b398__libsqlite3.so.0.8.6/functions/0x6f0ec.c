// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3_snprintf、FUN_00018920、FUN_0006f064，使用字符串 "sqlite_stat%d"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006f0ec
// 地址：0x6f0ec
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0006f0ec(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_40 [28];

  iVar2 = 1;
  uVar3 = *(undefined4 *)(*(int *)(*param_1 + 0x10) + param_2 * 0x10);
  do {
    sqlite3_snprintf(0x18,auStack_40,"sqlite_stat%d",iVar2);
    iVar1 = FUN_00018920(*param_1,auStack_40,uVar3);
    iVar2 = iVar2 + 1;
    if (iVar1 != 0) {
      FUN_0006f064(param_1,"DELETE FROM %Q.%s WHERE %s=%Q",uVar3,auStack_40,param_3,param_4);
    }
  } while (iVar2 != 5);
  return;
}
