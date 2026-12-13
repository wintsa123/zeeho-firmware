// 功能：功能未能确认；可见返回表达式 uVar2 >> 0x1f。
// 名称：FUN_000374b0
// 地址：0x374b0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

uint FUN_000374b0(int param_1)

{
  int iVar1;
  uint uVar2;

  do {
    uVar2 = *(uint *)(param_1 + 8);
    if (((int)uVar2 < 0) && (*(int *)(param_1 + 0xc) < 0)) goto LAB_000374ce;
    iVar1 = FUN_00037310(param_1);
  } while (iVar1 != 0);
  uVar2 = *(uint *)(param_1 + 8);
LAB_000374ce:
  return uVar2 >> 0x1f;
}
