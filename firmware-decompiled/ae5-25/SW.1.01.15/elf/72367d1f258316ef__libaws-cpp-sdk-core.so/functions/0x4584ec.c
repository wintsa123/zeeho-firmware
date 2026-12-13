// 功能：功能未能确认；可见对 aws_fatal_assert、aws_get_cpu_count_for_group 的调用。
// 名称：FUN_004584ec
// 地址：0x4584ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_004584ec(undefined4 param_1,undefined4 param_2,ushort param_3,undefined2 param_4,char param_5,
            code *param_6,undefined4 param_7,undefined4 *param_8)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined2 local_74;
  ushort local_72;
  undefined4 local_70;
  undefined4 local_6c;
  char local_68 [8];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int local_48;
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 *local_20;
  ushort local_1a;
  int local_18;
  uint local_14;

  local_74 = param_4;
  local_72 = param_3;
  local_70 = param_2;
  local_6c = param_1;
  if (param_6 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("new_loop_fn",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/event_loop.c"
                     ,0x54);
  }
  local_14 = 0;
  local_18 = 0;
  if (param_5 != '\0') {
    local_14 = aws_get_cpu_count_for_group(param_4);
    if (local_14 == 0) {
      FUN_00457518(0x22);
      return (undefined4 *)0x0;
    }
    local_18 = aws_mem_calloc(local_6c,local_14,8);
    if (local_18 == 0) {
      return (undefined4 *)0x0;
    }
    aws_get_cpu_ids_for_group(local_74,local_18,local_14);
  }
  local_20 = (undefined4 *)aws_mem_calloc(local_6c,1,0x2c);
  if (local_20 == (undefined4 *)0x0) {
    local_20 = (undefined4 *)0x0;
  }
  else {
    *local_20 = local_6c;
    aws_ref_count_init(local_20 + 6,local_20,0x458471);
    iVar1 = FUN_00457940(local_20 + 1,local_6c,local_72,4);
    if (iVar1 == 0) {
      for (local_1a = 0; local_1a < local_72; local_1a = local_1a + 1) {
        if ((param_5 != '\x01') ||
           ((local_1a < local_14 && (*(char *)((uint)local_1a * 8 + local_18 + 4) != '\x01')))) {
          puVar2 = (undefined4 *)aws_default_thread_options();
          local_3c = *puVar2;
          local_38 = puVar2[1];
          uStack_34 = puVar2[2];
          local_30 = puVar2[3];
          local_2c = puVar2[4];
          local_44 = local_70;
          local_40 = &local_3c;
          if (param_5 != '\0') {
            local_38 = *(undefined4 *)((uint)local_1a * 8 + local_18);
          }
          local_68[0] = '\0';
          local_68[1] = '\0';
          local_68[2] = '\0';
          local_68[3] = '\0';
          uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_68[4] = '\0';
          local_68[5] = '\0';
          local_68[6] = '\0';
          local_68[7] = '\0';
          local_58 = 0;
          uStack_54 = uStack_60;
          uStack_50 = uStack_5c;
          local_24 = snprintf(local_68,0x20,"AwsEventLoop %d",local_1a + 1);
          if (0xf < local_24) {
            snprintf(local_68,0x20,"AwsEventLoop");
          }
          aws_byte_cursor_from_c_str(&local_80,local_68);
          local_30 = local_80;
          local_2c = uStack_7c;
          local_48 = (*param_6)(local_6c,&local_44,param_7);
          if (local_48 == 0) goto LAB_00458706;
          iVar1 = FUN_00457bd8(local_20 + 1,&local_48);
          if (iVar1 != 0) {
            aws_event_loop_destroy(local_48);
            goto LAB_00458706;
          }
          iVar1 = aws_event_loop_run(local_48);
          if (iVar1 != 0) goto LAB_00458706;
        }
      }
      if (param_8 != (undefined4 *)0x0) {
        uVar3 = param_8[1];
        local_20[9] = *param_8;
        local_20[10] = uVar3;
      }
      if (param_5 != '\0') {
        aws_mem_release(local_6c,local_18);
      }
    }
    else {
LAB_00458706:
      local_28 = aws_last_error();
      aws_mem_release(local_6c,local_18);
      FUN_004583ec(local_20);
      FUN_004583b4(local_20);
      FUN_00457518(local_28);
      local_20 = (undefined4 *)0x0;
    }
  }
  return local_20;
}
