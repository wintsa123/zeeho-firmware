// 功能：功能未能确认；检查 uVar1 与掩码 0x11 按位与的结果是否为零。
// 名称：FUN_00017c80
// 地址：0x17c80
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00017c80(int param_1)

{
  ushort uVar1;

  uVar1 = *(ushort *)(param_1 + 0x18);
  if ((uVar1 & 0x11) == 0) {
    return;
  }
  if ((int)((uint)uVar1 << 0x1f) < 0) {
    *(ushort *)(param_1 + 0x18) = uVar1 & 0xffef ^ 3;
    FUN_00017b6c(param_1,2);
    return;
  }
  *(ushort *)(param_1 + 0x18) = uVar1 & 0xffef;
  return;
}
