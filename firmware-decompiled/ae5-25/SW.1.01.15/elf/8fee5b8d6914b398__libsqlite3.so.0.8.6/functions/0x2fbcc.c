// 功能：功能未能确认；可见对 sqlite3_value_text 的调用。
// 名称：sqlite3_value_blob
// 地址：0x2fbcc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_value_blob(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = *(ushort *)(param_1 + 8);
  if ((uVar1 & 0x12) == 0) {
    uVar2 = sqlite3_value_text();
    return uVar2;
  }
  if ((int)((uint)uVar1 << 0x11) < 0) {
    iVar3 = FUN_0002bc4c();
    if (iVar3 != 0) {
      return 0;
    }
    iVar3 = *(int *)(param_1 + 0xc);
    *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) | 0x10;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xc);
    *(ushort *)(param_1 + 8) = uVar1 | 0x10;
  }
  if (iVar3 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x10);
}
