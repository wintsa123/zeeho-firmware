// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_ram_02e67f74
// 地址：0x2e67f74
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e67f74(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;

  pcVar2 = *(code **)(*(int *)(param_1 + 8) + 0x10);
  if (pcVar2 == (code *)0x0) {
    return 0xffffff36;
  }
  uVar1 = (*pcVar2)();
  return uVar1;
}
