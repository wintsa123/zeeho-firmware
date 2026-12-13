// 功能：功能未能确认；检查 uVar2 与掩码 0x12 按位与的结果是否为零。
// 名称：FUN_0002bc8c
// 地址：0x2bc8c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0002bc8c(int param_1)

{
  int iVar1;
  ushort uVar2;

  uVar2 = *(ushort *)(param_1 + 8);
  if ((uVar2 & 0x12) != 0) {
    if (((int)((uint)uVar2 << 0x11) < 0) && (iVar1 = FUN_0002bc4c(), iVar1 != 0)) {
      return 7;
    }
    if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x10) != *(int *)(param_1 + 0x14))) {
      iVar1 = FUN_0002b980(param_1,*(int *)(param_1 + 0xc) + 2,1);
      if (iVar1 != 0) {
        return 7;
      }
      *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc) + 1) = 0;
      uVar2 = *(ushort *)(param_1 + 8) | 0x200;
    }
    else {
      uVar2 = *(ushort *)(param_1 + 8);
    }
  }
  *(ushort *)(param_1 + 8) = uVar2 & 0xefff;
  return 0;
}
