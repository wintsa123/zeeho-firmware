// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：sdev_evt_send
// 地址：0xc05996c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void sdev_evt_send(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  disableIRQinterrupts();
  piVar1 = *(int **)(param_1 + 0xc0);
  *(int *)(param_1 + 0xc0) = param_2 + 4;
  *(int *)(param_2 + 4) = param_1 + 0xbc;
  *(int **)(param_2 + 8) = piVar1;
  *piVar1 = param_2 + 4;
  queue_work_on(1,0,param_1 + 0xc4,&DAT_c080083c,param_4);
  return;
}
