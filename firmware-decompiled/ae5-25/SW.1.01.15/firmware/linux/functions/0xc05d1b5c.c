// 功能：功能未能确认；可见对 disableIRQinterrupts、composite_setup 的调用。
// 名称：configfs_composite_setup
// 地址：0xc05d1b5c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 configfs_composite_setup(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x84) == 0) {
    return 0;
  }
  disableIRQinterrupts();
  if ((*(int *)(param_1 + 0x84) == 0) || (*(char *)(*(int *)(param_1 + 0x84) + 0x70) != '\0')) {
    return 0;
  }
  uVar1 = composite_setup();
  return uVar1;
}
