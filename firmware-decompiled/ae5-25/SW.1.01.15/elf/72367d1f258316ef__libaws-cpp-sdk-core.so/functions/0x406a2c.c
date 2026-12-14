// 功能：通过 IMDS 同步查询 EC2 实例类型：创建事件循环组、主机解析器、客户端引导和 IMDS 客户端，调用 get_instance_info 并等待结果，随后释放资源。
// 名称：s_query_imds_for_instance_type
// 地址：0x406a2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s_query_imds_for_instance_type(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 local_d8;
  undefined4 *puStack_d4;
  int local_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  undefined4 *local_b8;
  int local_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined1 auStack_88 [48];
  undefined1 local_58;
  int local_50;
  undefined1 auStack_48 [24];
  undefined1 local_30;
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  memset(&local_90,0,0x68);
  local_58 = 1;
  local_30 = 1;
  local_1c = 0;
  local_14 = 0;
  local_18 = 0;
  local_90 = param_1;
  local_1c = aws_event_loop_group_new_default(param_1,1,0);
  if (local_1c != 0) {
    uStack_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_a0 = 1;
    iStack_9c = local_1c;
    local_14 = aws_host_resolver_new_default(param_1,&local_a0);
    if (local_14 != 0) {
      uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_a8 = 0;
      local_b4 = local_1c;
      iStack_b0 = local_14;
      local_18 = aws_client_bootstrap_new(param_1,&local_b4);
      if (local_18 != 0) {
        local_bc = 0x406947;
        puStack_d4 = &local_90;
        uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_cc = 0;
        local_d8 = 0x406947;
        local_d0 = local_18;
        local_b8 = puStack_d4;
        local_20 = aws_imds_client_new(param_1,&local_d8);
        if (local_20 != 0) {
          aws_mutex_lock(auStack_48);
          iVar1 = aws_imds_client_get_instance_info(local_20,0x40699f,&local_90);
          if (iVar1 != 0) {
            aws_condition_variable_wait_for_pred
                      (auStack_88,auStack_48,1,0,&LAB_004069f8_1,&local_90);
          }
          aws_imds_client_release(local_20);
          aws_condition_variable_wait_pred(auStack_88,auStack_48,&LAB_00406980_1,&local_90);
          aws_mutex_unlock(auStack_48);
          if (local_50 != 0) {
            FUN_00405ef4(local_50);
            local_24 = (int *)aws_logger_get();
            if ((local_24 != (int *)0x0) &&
               (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x3801), 1 < uVar2)) {
              pcVar4 = *(code **)*local_24;
              uVar3 = aws_error_debug_str(local_50);
              (*pcVar4)(local_24,2,0x3801,"IMDS call failed with error %s.",uVar3);
            }
          }
        }
      }
    }
  }
  if (local_18 != 0) {
    aws_client_bootstrap_release(local_18);
  }
  if (local_14 != 0) {
    aws_host_resolver_release(local_14);
  }
  if (local_1c != 0) {
    aws_event_loop_group_release(local_1c);
  }
  return local_8c;
}
