// 功能：功能未能确认；可见对 wake_up_process 的调用。
// 名称：wake_up_sem_queue_do
// 地址：0xc04fcc34
// 组件：Linux
// 反编译器：Ghidra 12.2

void wake_up_sem_queue_do(int *param_1)

{
  int *piVar1;
  int *piVar2;

  piVar1 = (undefined4 *)*param_1;
  piVar2 = *(int **)*param_1;
  while (param_1 != piVar1) {
    wake_up_process(piVar1[2]);
    piVar1[5] = piVar1[4];
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  return;
}
