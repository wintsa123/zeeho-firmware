// 功能：功能未能确认；可见对 disableIRQinterrupts、strlen 的调用。
// 名称：hid_debug_event
// 地址：0xc060bf94
// 组件：Linux
// 反编译器：Ghidra 12.2

void hid_debug_event(int param_1,char *param_2)

{
  size_t sVar1;
  int *piVar2;

  disableIRQinterrupts();
  for (piVar2 = *(int **)(param_1 + 0xf18); (int *)(param_1 + 0xf18) != piVar2;
      piVar2 = (int *)*piVar2) {
    sVar1 = strlen(param_2);
    __kfifo_in(piVar2 + -7,param_2,sVar1);
  }
  __wake_up(param_1 + 0xf20,1,1,0);
  return;
}
