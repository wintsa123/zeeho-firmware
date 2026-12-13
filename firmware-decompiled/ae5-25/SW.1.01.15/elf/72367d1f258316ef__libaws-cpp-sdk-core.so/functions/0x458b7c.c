// 功能：功能未能确认；可见对 aws_high_res_clock_get_ticks 的调用。
// 名称：aws_event_loop_register_tick_end
// 地址：0x458b7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_event_loop_register_tick_end(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  undefined8 local_20;
  undefined8 local_18;
  uint local_10;
  undefined4 local_c;

  local_20 = 0;
  aws_high_res_clock_get_ticks(&local_20);
  local_c = FUN_00457910((uint)local_20 - *(uint *)(param_1 + 0x18),
                         (local_20._4_4_ - *(int *)(param_1 + 0x1c)) -
                         (uint)((uint)local_20 < *(uint *)(param_1 + 0x18)),0xffffffff,0);
  uVar1 = FUN_004578d4(*(undefined4 *)(param_1 + 0x20),local_c);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  *(undefined8 *)(param_1 + 0x18) = 0;
  local_10 = FUN_004575b6(param_1 + 0x24);
  local_18 = FUN_0045834c((uint)local_20,local_20._4_4_,1000000000,1,0);
  iVar2 = (int)((ulonglong)local_18 >> 0x20);
  bVar3 = iVar2 == 0;
  if (iVar2 == 0) {
    bVar3 = (uint)local_18 <= local_10;
  }
  if (!bVar3) {
    FUN_004575d0(param_1 + 0x10,*(undefined4 *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
    FUN_004575d0(param_1 + 0x24,(int)local_18 + 1);
  }
  return;
}
