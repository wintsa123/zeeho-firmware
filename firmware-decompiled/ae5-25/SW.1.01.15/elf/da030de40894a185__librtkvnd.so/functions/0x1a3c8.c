// 功能：功能未能确认；通过 DAT_00047908 + 8 处的函数指针间接调用。
// 名称：userial_send_cmd_to_controller
// 地址：0x1a3c8
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void userial_send_cmd_to_controller(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if ((int)((uint)rtkbt_transtype << 0x1a) < 0) {
    FUN_00019304(param_1,param_2 & 0xffff);
    FUN_00018e44(param_1,param_2,0,param_4);
    return;
  }
  (**(code **)(DAT_00047908 + 8))(1,param_1 + 1,param_2 - 1 & 0xffff);
  FUN_00018e44(param_1,param_2,0,param_4);
  return;
}
