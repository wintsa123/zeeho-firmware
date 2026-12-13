// 功能：功能未能确认；可见对 input_event 的调用。
// 名称：hidinput_report_event
// 地址：0xc060741c
// 组件：Linux
// 反编译器：Ghidra 12.2

void hidinput_report_event(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  if (-1 < *(int *)(param_1 + 0xdd0)) {
    for (piVar1 = *(int **)(param_1 + 0xdd8); piVar1 != (int *)(param_1 + 0xdd8);
        piVar1 = (int *)*piVar1) {
      input_event(piVar1[3],0,0,0,param_4);
    }
  }
  return;
}
