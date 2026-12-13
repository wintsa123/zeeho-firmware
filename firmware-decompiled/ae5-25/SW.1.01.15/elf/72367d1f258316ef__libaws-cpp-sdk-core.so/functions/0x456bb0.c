// 功能：功能未能确认；可见对 aws_logger_get、aws_channel_destroy 的调用。
// 名称：FUN_00456bb0
// 地址：0x456bb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00456bb0(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_14;

  if (param_2 != 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x409), 1 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,2,0x409,"id=%p: channel %p setup failed with error %d.",
                 **(undefined4 **)(param_3 + 8),param_1,param_2);
    }
    aws_channel_destroy(param_1);
    uVar5 = **(undefined4 **)(param_3 + 4);
    aws_socket_clean_up(*(undefined4 *)(param_3 + 4));
    aws_mem_release(uVar5,*(undefined4 *)(param_3 + 4));
    FUN_00456888(param_3,param_2,0);
    aws_mem_release(*(undefined4 *)**(undefined4 **)(param_3 + 8),param_3);
    FUN_00456866(*(undefined4 *)(param_3 + 8));
    return;
  }
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x409), 4 < uVar2)) {
    (**(code **)*piVar1)
              (piVar1,5,0x409,"id=%p: channel %p setup succeeded: bootstrapping.",
               **(undefined4 **)(param_3 + 8),param_1);
  }
  iVar3 = aws_channel_slot_new(param_1);
  if (iVar3 == 0) {
    local_14 = aws_last_error();
  }
  else {
    iVar4 = aws_socket_handler_new
                      (*(undefined4 *)**(undefined4 **)(param_3 + 8),*(undefined4 *)(param_3 + 4),
                       iVar3,g_aws_channel_max_fragment_size);
    if (iVar4 == 0) {
      local_14 = aws_last_error();
      aws_channel_slot_remove(iVar3);
    }
    else {
      piVar1 = (int *)aws_logger_get();
      if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x409), 5 < uVar2)) {
        (**(code **)*piVar1)
                  (piVar1,6,0x409,
                   "id=%p: Setting up socket handler on channel %p with handler %p on slot %p.",
                   **(undefined4 **)(param_3 + 8),param_1,iVar4,iVar3);
      }
      iVar3 = aws_channel_slot_set_handler(iVar3,iVar4);
      if (iVar3 == 0) {
        if (*(char *)(*(int *)(param_3 + 8) + 0x198) == '\0') {
          FUN_00456888(param_3,0,param_1);
          return;
        }
        iVar3 = FUN_00456a00(param_3,param_1);
        if (iVar3 == 0) {
          return;
        }
        local_14 = aws_last_error();
      }
      else {
        local_14 = aws_last_error();
      }
    }
  }
  aws_channel_shutdown(param_1,local_14);
  return;
}
