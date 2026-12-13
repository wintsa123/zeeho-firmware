// 功能：功能未能确认；函数体调用了 FUN_00019bc8、FUN_0002fb48。
// 名称：FUN_00015ddc
// 地址：0x15ddc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00015ddc(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_00019bc8(*(undefined4 *)(param_1 + 0x38));
  uVar2 = (uint)(iVar1 < *(int *)(param_1 + 0x74));
  if (*(uint *)(param_1 + 0x98) != uVar2) {
    *(uint *)(param_1 + 0x98) = uVar2;
    iVar1 = FUN_0002fb48(param_1 + 0x34);
    do {
      if (iVar1 == 0) {
        return;
      }
      FUN_0002b480(*(undefined4 *)(iVar1 + 8),uVar2);
      iVar1 = *(int *)(iVar1 + 4);
    } while (iVar1 != *(int *)(param_1 + 0x34));
  }
  return;
}
