// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：dev_pm_qos_flags
// 地址：0xc05896c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_pm_qos_flags(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;

  disableIRQinterrupts();
  uVar2 = *(uint *)(param_1 + 0xc4);
  if (((uVar2 == 0) || (0xfffff000 < uVar2)) || ((int *)(uVar2 + 0x38) == *(int **)(uVar2 + 0x38)))
  {
    return 0xffffffff;
  }
  uVar2 = *(uint *)(uVar2 + 0x40) & param_2;
  uVar1 = 0;
  if (uVar2 != 0) {
    if (param_2 == uVar2) {
      uVar1 = 2;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}
