// 功能：功能未能确认；可见对 aws_mem_calloc、s2n_async_pkey_op_get_input_size 的调用。
// 名称：FUN_004699a8
// 地址：0x4699a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_004699a8(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  undefined4 *local_18;
  int local_14;

  local_14 = *(int *)(param_1 + 0xc);
  local_18 = (undefined4 *)aws_mem_calloc(*(undefined4 *)(param_1 + 4),1,0x70);
  *local_18 = *(undefined4 *)(param_1 + 4);
  local_3c = 0;
  iVar1 = s2n_async_pkey_op_get_input_size(param_2,&local_3c);
  if (iVar1 == 0) {
    aws_byte_buf_init(local_18 + 6,*local_18,local_3c);
    iVar1 = s2n_async_pkey_op_get_input(param_2,local_18[7],local_3c);
    if (iVar1 == 0) {
      local_18[6] = local_3c;
      local_40 = 0;
      iVar1 = s2n_async_pkey_op_get_op_type(param_2,&local_40);
      if (iVar1 == 0) {
        if (local_40 == 1) {
          local_18[3] = 1;
          local_44 = 0;
          iVar1 = s2n_connection_get_selected_client_cert_signature_algorithm
                            (*(undefined4 *)(local_14 + 0x78),&local_44);
          if (iVar1 == 0) {
            uVar3 = FUN_00469554(local_44);
            local_18[4] = uVar3;
            if (local_18[4] == 0) {
              local_28 = (int *)aws_logger_get();
              if ((local_28 != (int *)0x0) &&
                 (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x404), 1 < uVar2)) {
                (**(code **)*local_28)
                          (local_28,2,0x404,
                           "id=%p: Cannot sign with s2n_tls_signature_algorithm=%d. Algorithm currently unsupported"
                           ,param_1,local_44);
              }
              FUN_004672f0(0x430);
            }
            else {
              local_48 = 0;
              iVar1 = s2n_connection_get_selected_client_cert_digest_algorithm
                                (*(undefined4 *)(local_14 + 0x78),&local_48);
              if (iVar1 == 0) {
                uVar3 = FUN_00469580(local_48);
                local_18[5] = uVar3;
                if (local_18[5] != 0) goto LAB_00469cb4;
                local_20 = (int *)aws_logger_get();
                if ((local_20 != (int *)0x0) &&
                   (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x404), 1 < uVar2)) {
                  (**(code **)*local_20)
                            (local_20,2,0x404,
                             "id=%p: Cannot sign digest created with s2n_tls_hash_algorithm=%d. Algorithm currently unsupported"
                             ,param_1,local_48);
                }
                FUN_004672f0(0x42f);
              }
              else {
                local_24 = (int *)aws_logger_get();
                if ((local_24 != (int *)0x0) &&
                   (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x404), 1 < uVar2)) {
                  (**(code **)*local_24)
                            (local_24,2,0x404,
                             "id=%p: Failed getting s2n client cert digest algorithm",param_1);
                }
                FUN_004672f0(0x26);
              }
            }
          }
          else {
            local_2c = (int *)aws_logger_get();
            if ((local_2c != (int *)0x0) &&
               (uVar2 = (**(code **)(*local_2c + 4))(local_2c,0x404), 1 < uVar2)) {
              (**(code **)*local_2c)
                        (local_2c,2,0x404,
                         "id=%p: Failed getting s2n client cert signature algorithm",param_1);
            }
            FUN_004672f0(0x26);
          }
        }
        else {
          if (local_40 == 0) {
            local_18[3] = 2;
LAB_00469cb4:
            local_18[2] = local_14;
            aws_channel_acquire_hold(*(undefined4 *)(*(int *)(local_14 + 0x80) + 4));
            FUN_00467bf0(local_18 + 0x1b,0);
            local_18[1] = param_2;
            return local_18;
          }
          local_1c = (int *)aws_logger_get();
          if ((local_1c != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x404), 1 < uVar2)) {
            (**(code **)*local_1c)
                      (local_1c,2,0x404,"id=%p: Unknown s2n async pkey op type:%d",param_1,local_40)
            ;
          }
          FUN_004672f0(0x26);
        }
      }
      else {
        local_30 = (int *)aws_logger_get();
        if ((local_30 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_30 + 4))(local_30,0x404), 1 < uVar2)) {
          (**(code **)*local_30)
                    (local_30,2,0x404,"id=%p: Failed querying s2n async pkey op type",param_1);
        }
        FUN_004672f0(0x26);
      }
    }
    else {
      local_34 = (int *)aws_logger_get();
      if ((local_34 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_34 + 4))(local_34,0x404), 1 < uVar2)) {
        (**(code **)*local_34)
                  (local_34,2,0x404,"id=%p: Failed querying s2n async pkey input",param_1);
      }
      FUN_004672f0(0x26);
    }
  }
  else {
    local_38 = (int *)aws_logger_get();
    if ((local_38 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_38 + 4))(local_38,0x404), 1 < uVar2)) {
      (**(code **)*local_38)
                (local_38,2,0x404,"id=%p: Failed querying s2n async pkey op size",param_1);
    }
    FUN_004672f0(0x26);
  }
  FUN_004695d2(local_18);
  return (undefined4 *)0x0;
}
