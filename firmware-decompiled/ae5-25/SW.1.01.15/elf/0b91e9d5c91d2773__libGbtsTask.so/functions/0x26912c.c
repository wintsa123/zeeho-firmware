// 功能：实现 sm_fixed_cid_mapped：处理相关业务逻辑；调用 sm_acl_from_pairing、FUN_00268a74、dm_sm_is_device_present、send_dm_sm_io_capability_request_ind、dm_acl_find_by_tbdaddr_acl_type，操作全局量 LAB_002691e4、LAB_000e1704，根据条件分支处理，读写参数对象字段。
// 名称：sm_fixed_cid_mapped
// 地址：0x26912c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_fixed_cid_mapped(int param_1,uint param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 uStack_18;
  undefined1 uStack_17;

  iVar1 = __stack_chk_guard;
  iVar3 = sm_acl_from_pairing();
  iVar3 = iVar3 + 8;
  iVar4 = sm_acl_from_pairing(param_1);
  if ((int)((uint)*(ushort *)(iVar4 + 0x1a) << 0x1f) < 0) {
    *(undefined2 *)(param_1 + 6) = 0x15;
    if (param_2 != 0) {
      iVar3 = FUN_00268a74(iVar3,param_2);
      if (iVar3 == 0) {
        if (iVar1 != __stack_chk_guard) goto LAB_002691e4;
        goto LAB_000e1704;
      }
      goto LAB_00269178;
    }
  }
  else {
    *(undefined2 *)(param_1 + 6) = 0x1e;
    if (param_2 != 0) {
      iVar4 = dm_sm_is_device_present(iVar3);
      if (iVar4 == 0) {
        if (iVar1 != __stack_chk_guard) goto LAB_002691e4;
        goto LAB_000e14a8;
      }
      iVar3 = FUN_00268a74(iVar3,param_2);
      if (iVar3 == 0) {
        if (iVar1 == __stack_chk_guard) {
          send_dm_sm_io_capability_request_ind(param_1);
          return;
        }
        goto LAB_002691e4;
      }
LAB_00269178:
      iVar4 = __stack_chk_guard;
      if (iVar1 == __stack_chk_guard) {
        iVar3 = sm_acl_from_pairing();
        iVar3 = iVar3 + 8;
        iVar1 = dm_acl_find_by_tbdaddr_acl_type(iVar3,1);
        if ((iVar1 != 0) && (*(char *)(iVar1 + 0x4c) != '\0')) {
          if ((param_2 & 0x1000) == 0) {
            if (iVar4 == __stack_chk_guard) {
              uVar5 = 0;
LAB_000e2754:
              sm_pairing_complete(param_1,uVar5,1);
              return;
            }
            goto LAB_0026911e;
          }
          iVar6 = *(int *)(param_1 + 0x54);
          *(ushort *)(iVar1 + 0x48) = *(ushort *)(iVar1 + 0x48) | 0x20;
          if ((((iVar6 == 0) ||
               (iVar1 = sm_acl_from_pairing(param_1),
               (int)((uint)*(ushort *)(iVar1 + 0x1a) << 0x1f) < 0)) ||
              (*(short *)(*(int *)(param_1 + 0x54) + 2) != -1)) &&
             (((iVar1 = sm_acl_from_pairing(param_1),
               -1 < (int)((uint)*(ushort *)(iVar1 + 0x1a) << 0x1f) &&
               (iVar1 = dm_sm_get_enc_key(iVar3), iVar1 == 0)) ||
              ((iVar1 = sm_acl_from_pairing(param_1),
               (int)((uint)*(ushort *)(iVar1 + 0x1a) << 0x1f) < 0 &&
               ((iVar1 = dm_sm_is_ulp_keys_secure_connection(iVar3), iVar1 == 0 &&
                (iVar1 = dm_sm_get_diversifier(iVar3), iVar1 == 0)))))))) {
            if (iVar4 == __stack_chk_guard) {
              uVar5 = 8;
              goto LAB_000e2754;
            }
            goto LAB_0026911e;
          }
        }
        iVar1 = sm_acl_from_pairing(param_1);
        if ((int)((uint)*(ushort *)(iVar1 + 0x1a) << 0x1f) < 0) {
          if (iVar4 == __stack_chk_guard) {
LAB_000e1704:
            iVar1 = __stack_chk_guard;
            iVar3 = sm_check_smp_timeout();
            if (iVar3 == 0) {
              uStack_18 = 0xb;
              uStack_17 = (char)param_2;
              sm_l2cap_datawrite_req(param_1,&uStack_18);
            }
            if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
            return;
          }
        }
        else {
          puVar2 = (undefined2 *)dm_sm_get_enc_key(iVar3);
          if (puVar2 == (undefined2 *)0x0) {
            if (iVar4 == __stack_chk_guard) {
LAB_000e14a8:
              sm_send_key_request(iVar3,param_2,2,0);
              return;
            }
          }
          else if (iVar4 == __stack_chk_guard) {
            sm_start_encryption(param_1,puVar2 + 5,puVar2 + 1,*puVar2);
            return;
          }
        }
LAB_0026911e:
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      goto LAB_002691e4;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_002691e4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
