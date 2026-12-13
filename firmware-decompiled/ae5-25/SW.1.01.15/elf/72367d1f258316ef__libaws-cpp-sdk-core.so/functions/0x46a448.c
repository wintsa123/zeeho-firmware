// 功能：功能未能确认；可见对 aws_fatal_assert、aws_mem_calloc 的调用。
// 名称：FUN_0046a448
// 地址：0x46a448
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0046a448(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 local_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 local_250;
  undefined4 local_24c;
  int *local_248;
  undefined4 local_244;
  undefined1 auStack_23c [512];
  int aiStack_3c [4];
  uint local_2c;
  int *local_28;
  int *local_24;
  undefined4 *local_20;
  uint local_1c;

  local_250 = param_4;
  local_24c = param_3;
  local_248 = param_2;
  local_244 = param_1;
  if (param_2[6] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options->ctx",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/s2n/s2n_tls_channel_handler.c"
                     ,0x4a8);
  }
  local_20 = (undefined4 *)aws_mem_calloc(param_1,1,0x160);
  local_20[3] = local_20;
  local_20[1] = local_244;
  *local_20 = &PTR_FUN_00469094_1_00674d38;
  local_20[2] = local_24c;
  aws_tls_ctx_acquire(local_248[6]);
  local_20[0x1f] = *(undefined4 *)(local_248[6] + 4);
  uVar2 = s2n_connection_new(local_250);
  local_20[0x1e] = uVar2;
  if (local_20[0x1e] == 0) goto LAB_0046a840;
  aws_tls_channel_handler_shared_init(local_20 + 4,local_20,local_248);
  local_20[0x42] = local_248[5];
  local_20[0x40] = local_248[3];
  local_20[0x41] = local_248[4];
  local_20[0x3f] = local_248[2];
  *(char *)(local_20 + 0x43) = (char)local_248[7];
  local_20[0x3e] = 0;
  local_20[0x2d] = 0;
  local_20[0x20] = local_24c;
  FUN_00467da8(local_20 + 0x21);
  puVar1 = local_20;
  aws_byte_buf_from_array(&local_260,0,0);
  puVar1[0x25] = local_260;
  puVar1[0x26] = uStack_25c;
  puVar1[0x27] = uStack_258;
  puVar1[0x28] = uStack_254;
  if (local_248[1] != 0) {
    uVar6 = local_20[0x1e];
    uVar2 = FUN_00468374(local_248[1]);
    iVar3 = s2n_set_server_name(uVar6,uVar2);
    if (iVar3 != 0) {
      FUN_004672f0(0x409);
      goto LAB_0046a840;
    }
  }
  local_20[0x44] = 0;
  s2n_connection_set_recv_cb(local_20[0x1e],0x468a61);
  s2n_connection_set_recv_ctx(local_20[0x1e],local_20);
  s2n_connection_set_send_cb(local_20[0x1e],0x468be5);
  s2n_connection_set_send_ctx(local_20[0x1e],local_20);
  s2n_connection_set_ctx(local_20[0x1e],local_20);
  s2n_connection_set_blinding(local_20[0x1e],1);
  if (*local_248 != 0) {
    local_24 = (int *)aws_logger_get();
    if ((local_24 != (int *)0x0) &&
       (uVar4 = (**(code **)(*local_24 + 4))(local_24,0x404), puVar1 = local_20, 4 < uVar4)) {
      pcVar7 = *(code **)*local_24;
      uVar2 = FUN_00468374(*local_248);
      (*pcVar7)(local_24,5,0x404,"id=%p: Setting ALPN list %s",puVar1,uVar2);
    }
    memset(auStack_23c,0,0x200);
    local_2c = 4;
    iVar3 = FUN_0046a298(*local_248,auStack_23c,&local_2c);
    if (iVar3 != 0) {
      FUN_004672f0(0x409);
      goto LAB_0046a840;
    }
    memset(aiStack_3c,0,0x10);
    for (local_1c = 0; local_1c < local_2c; local_1c = local_1c + 1) {
      aiStack_3c[local_1c] = (int)(auStack_23c + local_1c * 0x80);
    }
    iVar3 = s2n_connection_set_protocol_preferences(local_20[0x1e],aiStack_3c,local_2c);
    if (iVar3 != 0) {
      FUN_004672f0(0x409);
      goto LAB_0046a840;
    }
  }
  iVar3 = s2n_connection_set_config(local_20[0x1e],*(undefined4 *)(local_20[0x1f] + 0x14));
  if (iVar3 == 0) {
    aws_channel_task_init(local_20 + 0x46,0x4694d1,local_20,"s2n_delayed_shutdown");
    iVar3 = FUN_0046a3d0(local_24c);
    if (iVar3 == 0) {
      return local_20;
    }
  }
  else {
    local_28 = (int *)aws_logger_get();
    if ((local_28 != (int *)0x0) &&
       (uVar4 = (**(code **)(*local_28 + 4))(local_28,0x404), puVar1 = local_20, 2 < uVar4)) {
      pcVar7 = *(code **)*local_28;
      puVar5 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      uVar2 = s2n_strerror(*puVar5,&DAT_005c2990);
      puVar5 = (undefined4 *)__tls_get_addr(&PTR_00671040);
      uVar6 = s2n_strerror_debug(*puVar5,&DAT_005c2990);
      (*pcVar7)(local_28,3,0x404,"id=%p: configuration error %s (%s)",puVar1,uVar2,uVar6);
    }
    FUN_004672f0(0x409);
  }
LAB_0046a840:
  FUN_00468c18(local_20);
  return (undefined4 *)0x0;
}
