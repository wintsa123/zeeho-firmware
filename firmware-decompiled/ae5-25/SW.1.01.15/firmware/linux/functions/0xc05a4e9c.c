// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：sg_get_rq_mark
// 地址：0xc05a4e9c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sg_get_rq_mark(int param_1,int param_2)

{
  int *piVar1;

  disableIRQinterrupts();
  piVar1 = *(int **)(param_1 + 0x40);
  while( true ) {
    if (piVar1 == (int *)(param_1 + 0x40)) {
      return 0;
    }
    if ((*(short *)((int)piVar1 + 0xc6) == 0x100) && ((param_2 == -1 || (piVar1[0x12] == param_2))))
    break;
    piVar1 = (int *)*piVar1;
  }
  *(undefined1 *)((int)piVar1 + 199) = 2;
  return (int)piVar1;
}
