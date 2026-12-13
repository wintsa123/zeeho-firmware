// 功能：功能未能确认；可见对 aws_logger_get、aws_socket_get_event_loop 的调用。
// 名称：FUN_0045595c
// 地址：0x45595c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045595c(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_68 [4];
  int local_64;
  int local_60;
  uint local_5c;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  int *local_34;
  int *local_30;
  undefined1 uStack_2c;
  undefined3 uStack_2b;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;

  local_14 = param_3;
  local_18 = (int *)aws_logger_get();
  if ((local_18 != (int *)0x0) && (uVar1 = (**(code **)(*local_18 + 4))(local_18,0x409), 4 < uVar1))
  {
    (**(code **)*local_18)
              (local_18,5,0x409,"id=%p: client connection on socket %p completed with error %d.",
               *local_14,param_1,param_2);
  }
  if (param_2 == 0) {
    if (*(char *)((int)local_14 + 0x76) == '\0') {
      *(undefined1 *)((int)local_14 + 0x76) = 1;
      local_14[5] = param_1;
      local_40 = 0;
      uStack_3c = 0x455705;
      local_38 = 0x45589d;
      local_34 = local_14;
      local_30 = local_14;
      _uStack_2c = CONCAT31((int3)((uint)*(undefined4 *)
                                          ((undefined1  [16])0x0 + (undefined1  [16])0x4) >> 8),
                            (char)local_14[0x1e]);
      local_40 = aws_socket_get_event_loop(param_1);
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_1c + 4))(local_1c,0x409), 5 < uVar1)) {
        (**(code **)*local_1c)
                  (local_1c,6,0x409,
                   "id=%p: Successful connection, creating a new channel using socket %p.",*local_14
                   ,param_1);
      }
      iVar2 = aws_channel_new(*(undefined4 *)*local_14,&local_40);
      local_14[4] = iVar2;
      if (local_14[4] != 0) {
        FUN_004553d8(local_14,local_14[4]);
        return;
      }
      aws_socket_clean_up(param_1);
      aws_mem_release(*(undefined4 *)*local_14,local_14[5]);
      *(char *)((int)local_14 + 0x75) = *(char *)((int)local_14 + 0x75) + '\x01';
      if (*(char *)((int)local_14 + 0x75) == (char)local_14[0x1d]) {
        FUN_0045537c(local_14,0,0);
        return;
      }
      return;
    }
  }
  else {
    *(char *)((int)local_14 + 0x75) = *(char *)((int)local_14 + 0x75) + '\x01';
  }
  iVar2 = FUN_00455930(local_14[0x16]);
  if ((iVar2 != 0) && (param_2 != 0)) {
    local_64 = local_14[0x1b];
    local_60 = aws_string_new_from_c_str(*(undefined4 *)*local_14,param_1 + 0x74);
    local_5c = (uint)(local_14[0x16] == 1);
    if (local_60 != 0) {
      local_20 = (int *)aws_logger_get();
      if ((local_20 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_20 + 4))(local_20,0x409), 4 < uVar1)) {
        (**(code **)*local_20)
                  (local_20,5,0x409,"id=%p: recording bad address %s.",*local_14,param_1 + 0x74);
      }
      aws_host_resolver_record_connection_failure(*(undefined4 *)(*local_14 + 8),auStack_68);
      aws_string_destroy(local_60);
    }
  }
  local_24 = (int *)aws_logger_get();
  if ((local_24 != (int *)0x0) && (uVar1 = (**(code **)(*local_24 + 4))(local_24,0x409), 5 < uVar1))
  {
    (**(code **)*local_24)
              (local_24,6,0x409,
               "id=%p: releasing socket %p either because we already have a successful connection or because it errored out."
               ,*local_14,param_1);
  }
  aws_socket_close(param_1);
  aws_socket_clean_up(param_1);
  aws_mem_release(*(undefined4 *)*local_14,param_1);
  if (*(char *)((int)local_14 + 0x75) == (char)local_14[0x1d]) {
    local_28 = (int *)aws_logger_get();
    if ((local_28 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_28 + 4))(local_28,0x409), 1 < uVar1)) {
      (**(code **)*local_28)
                (local_28,2,0x409,"id=%p: Connection failed with error_code %d.",*local_14,param_2);
    }
    FUN_0045537c(local_14,param_2,0);
  }
  FUN_00455128(local_14);
  return;
}
