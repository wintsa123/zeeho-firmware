// 功能：功能未能确认；可见调用方 spbt::ProfileConnectManager::isNoneProfileConnected。
// 名称：FUN_000442a4
// 地址：0x442a4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000442a4(int param_1)

{
  int iVar1;
  int *piVar3;
  int *piVar2;

  iVar1 = DAT_0006ba88 + param_1 * 0x20;
  piVar2 = (int *)(iVar1 + 8);
  do {
    piVar3 = piVar2 + 1;
    if (*piVar2 != 0) {
      return 0;
    }
    piVar2 = piVar3;
  } while (piVar3 != (int *)(iVar1 + 0x20));
  return 1;
}
