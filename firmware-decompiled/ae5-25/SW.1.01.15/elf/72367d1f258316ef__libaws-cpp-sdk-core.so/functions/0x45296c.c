// 功能：功能未能确认；可见对 aws_logger_get、aws_event_loop_fetch_local_object 的调用。
// 名称：FUN_0045296c
// 地址：0x45296c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045296c(undefined4 param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 local_44;
  undefined1 local_40;
  undefined4 local_3c;
  undefined1 local_38;
  undefined4 auStack_34 [3];
  int *local_28;
  int *local_24;
  int *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  int local_14;

  local_14 = 0;
  local_1c = (undefined4 *)0x0;
  local_18 = param_2;
  local_20 = (int *)aws_logger_get();
  if ((local_20 != (int *)0x0) && (uVar1 = (**(code **)(*local_20 + 4))(local_20,0x408), 4 < uVar1))
  {
    (**(code **)*local_20)(local_20,5,0x408,"id=%p: setup complete, notifying caller.",local_18[1]);
  }
  if (param_3 == 0) {
    memset(auStack_34,0,0xc);
    local_1c = auStack_34;
    iVar2 = aws_event_loop_fetch_local_object
                      (*(undefined4 *)(local_18[1] + 4),&DAT_00689714,local_1c);
    if (iVar2 == 0) {
      local_14 = local_1c[1];
      local_24 = (int *)aws_logger_get();
      if ((local_24 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_24 + 4))(local_24,0x408), 4 < uVar1)) {
        (**(code **)*local_24)
                  (local_24,5,0x408,
                   "id=%p: message pool %p found in event-loop local storage: using it.",local_18[1]
                   ,local_14);
      }
LAB_00452b06:
      *(int *)(local_18[1] + 0xc) = local_14;
      *(undefined4 *)(local_18[1] + 0x10) = 1;
      (*(code *)local_18[2])(local_18[1],0,local_18[3]);
      aws_channel_release_hold(local_18[1]);
      aws_mem_release(*local_18,local_18);
      return;
    }
    local_1c = (undefined4 *)aws_mem_calloc(*local_18,1,0xc);
    if (local_1c != (undefined4 *)0x0) {
      local_14 = aws_mem_acquire(*local_18,0x4c);
      if (local_14 != 0) {
        local_28 = (int *)aws_logger_get();
        if ((local_28 != (int *)0x0) &&
           (uVar1 = (**(code **)(*local_28 + 4))(local_28,0x408), 4 < uVar1)) {
          (**(code **)*local_28)
                    (local_28,5,0x408,
                     "id=%p: no message pool is currently stored in the event-loop local storage, adding %p with max message size %zu, message count 4, with 4 small blocks of 128 bytes."
                     ,local_18[1],local_14,g_aws_channel_max_fragment_size);
        }
        local_44 = g_aws_channel_max_fragment_size;
        local_40 = 4;
        local_3c = 0x80;
        local_38 = 4;
        iVar2 = aws_message_pool_init(local_14,*local_18,&local_44);
        if (iVar2 == 0) {
          *local_1c = &DAT_00689714;
          local_1c[1] = local_14;
          local_1c[2] = 0x4528fd;
          iVar2 = aws_event_loop_put_local_object(*(undefined4 *)(local_18[1] + 4),local_1c);
          if (iVar2 == 0) goto LAB_00452b06;
          aws_message_pool_clean_up(local_14);
        }
        aws_mem_release(*local_18,local_14);
      }
      aws_mem_release(*local_18,local_1c);
    }
  }
  (*(code *)local_18[2])(local_18[1],0xffffffff,local_18[3]);
  aws_channel_release_hold(local_18[1]);
  aws_mem_release(*local_18,local_18);
  return;
}
