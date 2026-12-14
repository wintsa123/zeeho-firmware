// 功能：实现 sqlite3_finalize：清理、释放相关资源或注销对象；调用 sqlite3_log、FUN_00031f9c、sqlite3_mutex_enter、FUN_0001c390、FUN_00056884，使用字符串 "API called with finalized prepared statement"，根据条件分支处理，读写参数对象字段。
// 名称：sqlite3_finalize
// 地址：0x568c4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint sqlite3_finalize(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = 0;
  if (param_1 != (int *)0x0) {
    iVar3 = *param_1;
    if (iVar3 == 0) {
      sqlite3_log(0x15,"API called with finalized prepared statement");
      uVar1 = FUN_00031f9c("_set_authorizer");
      return uVar1;
    }
    sqlite3_mutex_enter(*(undefined4 *)(iVar3 + 0xc));
    iVar2 = param_1[0x20];
    if ((int)(uint)(iVar2 == 0) <= param_1[0x21]) {
      FUN_0001c390(iVar3,param_1,iVar2,param_1[0x21] - (uint)(iVar2 == 0),param_4);
    }
    uVar1 = FUN_00056884(param_1);
    if (*(char *)(iVar3 + 0x45) == '\0' && uVar1 != 0xc0a) {
      uVar1 = *(uint *)(iVar3 + 0x38) & uVar1;
    }
    else {
      uVar1 = FUN_00027830(iVar3);
    }
    FUN_000555b0(iVar3);
  }
  return uVar1;
}
