// 功能：功能未能确认；可见对 aws_socket_get_event_loop、aws_fatal_assert 的调用。
// 名称：aws_socket_handler_new
// 地址：0x46c50c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_socket_handler_new(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *local_1c;
  undefined4 *local_18;
  int *local_14;

  iVar1 = aws_socket_get_event_loop(param_2);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_socket_get_event_loop(socket)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/socket_channel_handler.c"
                     ,0x181);
  }
  local_18 = (undefined4 *)0x0;
  local_1c = (int *)0x0;
  uVar3 = 0xb0;
  iVar1 = aws_mem_acquire_many(param_1,2,&local_18,0x10,&local_1c,0xb0);
  if (iVar1 != 0) {
    *local_1c = param_2;
    local_1c[1] = param_3;
    local_1c[2] = param_4;
    memset(local_1c + 4,0,0x40);
    memset(local_1c + 0x14,0,0x40);
    *(undefined1 *)(local_1c + 0x2b) = 0;
    iVar1 = aws_crt_statistics_socket_init(local_1c + 0x24);
    if (iVar1 == 0) {
      local_14 = (int *)aws_logger_get();
      if ((local_14 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_14 + 4))(local_14,0x403), 4 < uVar2)) {
        (**(code **)*local_14)
                  (local_14,5,0x403,"id=%p: Socket handler created with max_read_size of %llu",
                   local_18,uVar3,param_4,0);
      }
      local_18[1] = param_1;
      local_18[3] = local_1c;
      *local_18 = &PTR_FUN_0046bcac_1_00674d80;
      local_18[2] = param_3;
      iVar1 = aws_socket_subscribe_to_readable_events(param_2,0x46c185,local_1c);
      if (iVar1 == 0) {
        *(undefined4 **)(param_2 + 0x104) = local_18;
        return local_18;
      }
    }
    aws_mem_release(param_1,local_18);
  }
  return (undefined4 *)0x0;
}
