// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：dev_get_by_index
// 地址：0xc0623970
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_get_by_index(int param_1,uint param_2)

{
  int *piVar1;

  piVar1 = *(int **)(*(int *)(param_1 + 0xac) + (param_2 & 0xff) * 4);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (piVar1 == (int *)0x220) break;
    if (param_2 == piVar1[-0x58]) {
      disableIRQinterrupts();
      *(int *)piVar1[0x1f] = *(int *)piVar1[0x1f] + 1;
      return;
    }
    piVar1 = (int *)*piVar1;
  }
  return;
}
