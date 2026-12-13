// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_mutex_leave 的调用。
// 名称：sqlite3_overload_function
// 地址：0x3523c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint sqlite3_overload_function(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  iVar1 = FUN_0001e6b4(param_1,param_2,param_3,1,0);
  if (iVar1 == 0) {
    uVar2 = FUN_00034f14(param_1,param_2,param_3,1,0,&DAT_0003f365,0,0,0);
    if (*(char *)(param_1 + 0x45) != '\0' || uVar2 == 0xc0a) goto LAB_000352a8;
  }
  else {
    uVar2 = 0;
    if (*(char *)(param_1 + 0x45) != '\0') {
LAB_000352a8:
      uVar2 = FUN_00027830(param_1);
      sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
      return uVar2;
    }
  }
  uVar3 = *(uint *)(param_1 + 0x38);
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  return uVar3 & uVar2;
}
