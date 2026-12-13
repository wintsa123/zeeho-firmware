// 功能：功能未能确认；可见对 get_fifo_instance、bw_debug 的调用。
// 名称：FUN_00075580
// 地址：0x75580
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00075580(undefined1 param_1)

{
  int iVar1;
  undefined1 local_9 [5];

  local_9[0] = param_1;
  iVar1 = get_fifo_instance();
  iVar1 = (**(code **)(iVar1 + 0x14))(5);
  if (iVar1 == 0) {
    bw_debug(0,"h4 rx fifo overflow");
    iVar1 = get_fifo_instance();
    (**(code **)(iVar1 + 0xc))(5);
    return;
  }
  iVar1 = get_fifo_instance();
  (**(code **)(iVar1 + 0x18))(5,local_9,1);
  return;
}
