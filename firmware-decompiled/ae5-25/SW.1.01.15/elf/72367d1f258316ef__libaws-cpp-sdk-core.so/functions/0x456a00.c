// 功能：功能未能确认；可见对 aws_channel_slot_new、aws_tls_server_handler_new 的调用。
// 名称：FUN_00456a00
// 地址：0x456a00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00456a00(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  int local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  int *local_2c;
  int local_28;
  int local_24;
  int *local_20;
  undefined4 *local_1c;
  int local_18;
  int local_14;

  local_14 = 0;
  local_18 = 0;
  local_1c = *(undefined4 **)(param_1 + 8);
  local_14 = aws_channel_slot_new(param_2);
  if (local_14 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    local_50 = local_1c[0x4d];
    uStack_4c = local_1c[0x4e];
    uStack_48 = local_1c[0x4f];
    uStack_44 = local_1c[0x50];
    local_40 = local_1c[0x51];
    uStack_38 = local_1c[0x53];
    uStack_34 = local_1c[0x54];
    local_30 = local_1c[0x55];
    local_3c = param_1;
    local_18 = aws_tls_server_handler_new(*(undefined4 *)*local_1c,&local_50,local_14);
    if (local_18 == 0) {
      aws_mem_release(*(undefined4 *)*local_1c,local_14);
      uVar3 = 0xffffffff;
    }
    else {
      local_20 = (int *)aws_logger_get();
      if ((local_20 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_20 + 4))(local_20,0x409), 5 < uVar1)) {
        (**(code **)*local_20)
                  (local_20,6,0x409,
                   "id=%p: Setting up server TLS on channel %p with handler %p on slot %p",*local_1c
                   ,param_2,local_18,local_14);
      }
      aws_channel_slot_insert_end(param_2,local_14);
      iVar2 = aws_channel_slot_set_handler(local_14,local_18);
      if (iVar2 == 0) {
        if (local_1c[0x56] != 0) {
          local_24 = 0;
          local_28 = 0;
          local_24 = aws_channel_slot_new(param_2);
          if (local_24 == 0) {
            return 0xffffffff;
          }
          local_28 = aws_tls_alpn_handler_new
                               (*(undefined4 *)*local_1c,local_1c[0x56],local_1c[0x65]);
          if (local_28 == 0) {
            aws_channel_slot_remove(local_24);
            return 0xffffffff;
          }
          local_2c = (int *)aws_logger_get();
          if ((local_2c != (int *)0x0) &&
             (uVar1 = (**(code **)(*local_2c + 4))(local_2c,0x409), 5 < uVar1)) {
            (**(code **)*local_2c)
                      (local_2c,6,0x409,
                       "id=%p: Setting up ALPN handler on channel %p with handler %p on slot %p",
                       *local_1c,param_2,local_28,local_24);
          }
          aws_channel_slot_insert_right(local_14,local_24);
          iVar2 = aws_channel_slot_set_handler(local_24,local_28);
          if (iVar2 != 0) {
            return 0xffffffff;
          }
        }
        iVar2 = aws_channel_trigger_read(param_2);
        if (iVar2 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = 0xffffffff;
        }
      }
      else {
        uVar3 = 0xffffffff;
      }
    }
  }
  return uVar3;
}
