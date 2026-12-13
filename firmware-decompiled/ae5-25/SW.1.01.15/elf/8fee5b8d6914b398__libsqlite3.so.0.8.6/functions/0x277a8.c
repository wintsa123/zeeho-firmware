// 功能：功能未能确认；函数体调用了 FUN_00027768。
// 名称：sqlite3_transfer_bindings
// 地址：0x277a8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_transfer_bindings(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(short *)(param_1 + 0x10) != *(short *)(param_2 + 0x10)) {
    return 1;
  }
  if (((int)((uint)*(byte *)(param_2 + 0x91) << 0x1e) < 0) && (*(int *)(param_2 + 0xc4) != 0)) {
    *(byte *)(param_2 + 0x90) = *(byte *)(param_2 + 0x90) | 1;
  }
  if (((int)((uint)*(byte *)(param_1 + 0x91) << 0x1e) < 0) && (*(int *)(param_1 + 0xc4) != 0)) {
    *(byte *)(param_1 + 0x90) = *(byte *)(param_1 + 0x90) | 1;
  }
  uVar1 = FUN_00027768();
  return uVar1;
}
