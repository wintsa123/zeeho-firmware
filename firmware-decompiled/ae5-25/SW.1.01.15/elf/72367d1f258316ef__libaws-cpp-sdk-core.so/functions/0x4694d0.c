// 功能：功能未能确认；可见对 aws_logger_get、s2n_shutdown 的调用。
// 名称：FUN_004694d0
// 地址：0x4694d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004694d0(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined1 auStack_20 [4];
  int *local_1c;
  int local_18;
  int local_14;

  local_18 = *(int *)(param_2 + 0xc);
  local_14 = param_2;
  if (param_3 == 0) {
    local_1c = (int *)aws_logger_get();
    if ((local_1c != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_1c + 4))(local_1c,0x404), 4 < uVar1)) {
      (**(code **)*local_1c)
                (local_1c,5,0x404,"id=%p: Delayed shut down in write direction",local_14);
    }
    s2n_shutdown(*(undefined4 *)(local_18 + 0x78),auStack_20);
  }
  aws_channel_slot_on_handler_shutdown_complete
            (*(undefined4 *)(local_18 + 0x158),1,*(undefined4 *)(local_18 + 0x15c),0);
  return;
}
