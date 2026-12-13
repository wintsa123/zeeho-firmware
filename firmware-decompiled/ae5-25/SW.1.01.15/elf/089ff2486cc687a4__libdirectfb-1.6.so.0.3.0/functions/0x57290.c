// 功能：功能未能确认；可见对 fusion_reactor_dispatch 的调用。
// 名称：dfb_surface_notify_frame
// 地址：0x57290
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_surface_notify_frame(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_2c;
  int local_28;
  undefined4 local_14;

  iVar1 = *(int *)(param_1 + 0x180) + 1;
  *(int *)(param_1 + 0x180) = iVar1;
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x17c) = *(int *)(param_1 + 0x17c) + 1;
  }
  local_2c = 0x400;
  local_28 = param_1;
  local_14 = param_2;
  fusion_reactor_dispatch(*(undefined4 *)(param_1 + 0x80),&local_2c,1,&DAT_000bddbc);
  return;
}
