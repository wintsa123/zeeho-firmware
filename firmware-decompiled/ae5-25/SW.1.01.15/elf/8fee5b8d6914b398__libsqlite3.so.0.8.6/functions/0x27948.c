// 功能：功能未能确认；函数体调用了 FUN_000278a8、FUN_00027860。
// 名称：sqlite3_column_value
// 地址：0x27948
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int sqlite3_column_value(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_000278a8();
  if ((int)((uint)*(ushort *)(iVar1 + 8) << 0x14) < 0) {
    *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) & 0xf7ff | 0x1000;
  }
  FUN_00027860(param_1);
  return iVar1;
}
