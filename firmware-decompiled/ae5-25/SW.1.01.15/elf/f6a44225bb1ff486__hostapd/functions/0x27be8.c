// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x544 处的操作。
// 名称：FUN_00027be8
// 地址：0x27be8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00027be8(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x544);
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x14);
    FUN_00027af0(iVar1);
    iVar1 = iVar2;
  }
  iVar1 = *(int *)(param_1 + 0x548);
  *(undefined4 *)(param_1 + 0x544) = 0;
  *(undefined4 *)(param_1 + 0x548) = 0;
  while (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x18);
    FUN_000274e8();
  }
  return;
}
