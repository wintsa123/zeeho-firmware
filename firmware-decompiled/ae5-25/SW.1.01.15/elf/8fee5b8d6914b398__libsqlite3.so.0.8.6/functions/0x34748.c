// 功能：实现 sqlite3_extended_errcode：处理相关业务逻辑；调用 FUN_000346c4、FUN_00031f9c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sqlite3_extended_errcode
// 地址：0x34748
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_extended_errcode(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    return 7;
  }
  iVar2 = *(int *)(param_1 + 0x54);
  if ((iVar2 != -0xfc486fa && (iVar2 != 0x4b771290 && iVar2 != -0x5fd65969)) &&
     (iVar2 = FUN_000346c4(), iVar2 == 0)) {
    uVar1 = FUN_00031f9c(0x22371);
    return uVar1;
  }
  if (*(char *)(param_1 + 0x45) == '\0') {
    return *(undefined4 *)(param_1 + 0x34);
  }
  return 7;
}
