// 功能：功能未能确认；函数体调用了 FUN_0002fb48、FUN_0002e864。
// 名称：FUN_0002e898
// 地址：0x2e898
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002e898(int *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0002fb48();
  do {
    if (iVar1 == 0) {
      return;
    }
    FUN_0002e864(param_1,*(undefined4 *)(iVar1 + 8),param_2);
    iVar1 = *(int *)(iVar1 + 4);
  } while (iVar1 != *param_1);
  return;
}
