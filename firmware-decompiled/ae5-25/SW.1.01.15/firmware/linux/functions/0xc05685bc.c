// 功能：功能未能确认；可见对 disableIRQinterrupts、module_put 的调用。
// 名称：del_random_ready_callback
// 地址：0xc05685bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void del_random_ready_callback(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  bool bVar2;
  byte in_Q;

  disableIRQinterrupts();
  piVar1 = (int *)*param_1;
  bVar2 = param_1 != piVar1;
  if (bVar2) {
    param_3 = *param_1;
    piVar1 = (int *)param_1[1];
  }
  else {
    param_1 = (int *)0x0;
  }
  if (bVar2) {
    *(int **)(param_3 + 4) = piVar1;
    *piVar1 = param_3;
    *param_1 = (int)param_1;
    param_1[1] = (int)param_1;
    param_1 = (int *)param_1[3];
  }
  module_put(param_1,(uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b)
  ;
  return;
}
