// 功能：功能未能确认；检查 uVar1 与掩码 0x12 按位与的结果是否为零。
// 名称：sqlite3_value_double
// 地址：0x1fac8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_value_double(undefined8 *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uVar1 = *(ushort *)(param_1 + 1);
  if ((int)((uint)uVar1 << 0x1c) < 0) {
    return (int)*param_1;
  }
  if ((int)((uint)uVar1 << 0x1d) < 0) {
    uVar2 = FUN_0007db7c(*(undefined4 *)param_1,*(undefined4 *)((int)param_1 + 4));
    return uVar2;
  }
  if ((uVar1 & 0x12) == 0) {
    return 0;
  }
  uStack_18 = 0;
  uStack_14 = 0;
  FUN_00016e70(*(undefined4 *)(param_1 + 2),&uStack_18,*(undefined4 *)((int)param_1 + 0xc),
               *(undefined1 *)((int)param_1 + 10));
  return uStack_18;
}
