// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x1a3 处的操作。
// 名称：__mmc_set_signal_voltage
// 地址：0x118f8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int __mmc_set_signal_voltage(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  code *pcVar3;

  uVar1 = *(undefined1 *)(param_1 + 0x1a3);
  *(undefined1 *)(param_1 + 0x1a3) = param_2;
  pcVar3 = *(code **)(*(int *)(param_1 + 0x144) + 0x20);
  if (pcVar3 == (code *)0x0) {
    return 0;
  }
  iVar2 = (*pcVar3)(param_1,param_1 + 0x198,param_3,pcVar3,param_4);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x1a3) = uVar1;
  }
  return iVar2;
}
