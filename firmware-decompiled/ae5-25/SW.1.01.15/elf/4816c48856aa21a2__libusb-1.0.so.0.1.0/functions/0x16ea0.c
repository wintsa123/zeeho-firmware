// 功能：实现 libusb_handle_events_locked：解析输入并执行相应处理流程；调用 FUN_00016ce4、FUN_0001620c、FUN_00016104，操作全局量 DAT_000301f8，根据条件分支处理。
// 名称：libusb_handle_events_locked
// 地址：0x16ea0
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_handle_events_locked(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [8];

  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  iVar1 = FUN_00016ce4(param_1,param_2,auStack_18);
  if (iVar1 == 0) {
    FUN_0001620c(param_1,auStack_18,auStack_14);
    return;
  }
  FUN_00016104(param_1);
  return;
}
