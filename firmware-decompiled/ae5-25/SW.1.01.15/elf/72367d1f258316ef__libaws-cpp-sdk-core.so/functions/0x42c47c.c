// 功能：分配并初始化 H1 连接（0x1a8 字节）：设置 vtable/分配器/角色标志，初始化互斥量、流链表、编码器与通道任务，按服务/客户端及窗口参数配置流控值，失败清理返回空
// 名称：FUN_0042c47c
// 地址：0x42c47c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0042c47c(undefined4 param_1,char param_2,undefined4 param_3,int *param_4,char param_5)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 local_4c;
  undefined4 local_48;
  char local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  int *local_28;
  int *local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;

  local_14 = (undefined4 *)aws_mem_calloc(param_1,1,0x1a8);
  if (local_14 != (undefined4 *)0x0) {
    *local_14 = &PTR_FUN_0042ced4_1_00672960;
    local_14[6] = param_1;
    local_14[1] = &PTR_FUN_0042ced4_1_00672960;
    local_14[2] = param_1;
    local_14[4] = local_14;
    local_14[7] = 2;
    *(char *)(local_14 + 0x10) = param_2;
    if (param_5 == '\0') {
      uVar3 = 1;
    }
    else {
      uVar3 = 2;
    }
    local_14[0xb] = uVar3;
    FUN_004291f0(local_14 + 10,1);
    if (param_2 == '\0') {
      local_14[0x12] = 0xffffffff;
      local_14[0x4b] = 0xffffffff;
      local_14[0x4c] = 0xffffffff;
    }
    else {
      local_14[0x12] = param_3;
      if (*param_4 == 0) {
        local_18 = FUN_00428bec(g_aws_channel_max_fragment_size << 2,0x40000);
        local_1c = 0x100000;
        uVar3 = FUN_00428bec(0x100000,param_3);
        uVar3 = FUN_00428c0c(local_18,uVar3);
        local_14[0x4b] = uVar3;
      }
      else {
        local_14[0x4b] = *param_4;
      }
      local_14[0x4c] = local_14[0x4b];
    }
    aws_h1_encoder_init(local_14 + 0x3c,param_1);
    aws_channel_task_init(local_14 + 0x14,0x42b549,local_14,"http1_connection_outgoing_stream");
    aws_channel_task_init(local_14 + 0x24,0x42a769,local_14,"http1_connection_cross_thread_work");
    FUN_004293a8(local_14 + 0x34);
    FUN_004293a8(local_14 + 0x46);
    aws_crt_statistics_http1_channel_init(local_14 + 0x4e);
    local_20 = aws_mutex_init(local_14 + 0x5c);
    if (local_20 == 0) {
      FUN_004293a8(local_14 + 99);
      *(byte *)(local_14 + 0x69) = *(byte *)(local_14 + 0x69) | 2;
      local_48 = 0x100;
      local_44 = param_5;
      local_40 = local_14;
      local_3c = 0x42bc6d;
      uStack_38 = 0x42c029;
      uStack_34 = 0x42b99d;
      uStack_30 = 0x42bbcd;
      local_2c = 0x42c215;
      local_4c = param_1;
      uVar3 = aws_h1_decoder_new(&local_4c);
      local_14[0x3a] = uVar3;
      if (local_14[0x3a] != 0) {
        return local_14;
      }
      local_24 = (int *)aws_logger_get();
      if ((local_24 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_24 + 4))(local_24,0x801), 1 < uVar1)) {
        pcVar4 = *(code **)*local_24;
        uVar3 = aws_last_error();
        uVar2 = aws_last_error();
        uVar2 = aws_error_name(uVar2);
        (*pcVar4)(local_24,2,0x801,"static: Failed to create decoder, error %d (%s).",uVar3,uVar2);
      }
      aws_mutex_clean_up(local_14 + 0x5c);
    }
    else {
      local_28 = (int *)aws_logger_get();
      if ((local_28 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_28 + 4))(local_28,0x801), 1 < uVar1)) {
        pcVar4 = *(code **)*local_28;
        uVar3 = aws_last_error();
        uVar2 = aws_last_error();
        uVar2 = aws_error_name(uVar2);
        (*pcVar4)(local_28,2,0x801,"static: Failed to initialize mutex, error %d (%s).",uVar3,uVar2)
        ;
      }
    }
    aws_mem_release(param_1,local_14);
  }
  return (undefined4 *)0x0;
}
