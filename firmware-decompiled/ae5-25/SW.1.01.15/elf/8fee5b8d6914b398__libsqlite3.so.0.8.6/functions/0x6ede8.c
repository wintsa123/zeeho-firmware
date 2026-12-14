// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3_mprintf、sqlite3_prepare_v2、sqlite3_free，使用字符串 "SELECT %s WHERE rowid = ?"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006ede8
// 地址：0x6ede8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0006ede8(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = param_1[2];
  uVar2 = 0;
  if (iVar1 == 0) {
    iVar3 = *param_1;
    iVar1 = sqlite3_mprintf("SELECT %s WHERE rowid = ?",*(undefined4 *)(iVar3 + 0xd8));
    if (iVar1 == 0) {
      return 7;
    }
    uVar2 = sqlite3_prepare_v2(*(undefined4 *)(iVar3 + 0xc),iVar1,0xffffffff,param_1 + 2,0);
    sqlite3_free(iVar1);
    iVar1 = param_1[2];
  }
  *param_2 = iVar1;
  return uVar2;
}
