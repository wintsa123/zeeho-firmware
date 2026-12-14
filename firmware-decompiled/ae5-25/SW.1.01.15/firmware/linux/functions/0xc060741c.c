// 功能：向 HID 设备挂接的每个输入设备发送 EV_SYN/SYN_REPORT，完成一次输入事件的同步提交。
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
