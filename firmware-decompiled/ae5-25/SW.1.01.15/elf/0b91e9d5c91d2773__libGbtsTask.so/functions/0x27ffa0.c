// 功能：实现 rfc_handle_server_connect_rsp：初始化、分配或创建对象并建立所需关联；调用 rfc_find_chan_by_id、rfc_dequeue_prim、rfc_send_server_connect_cfm、rfc_validate_msc_params、CsrPmemAlloc，操作全局量 LAB_0027fff0、LAB_002800c6，根据条件分支处理，读写参数对象字段。
// 名称：rfc_handle_server_connect_rsp
// 地址：0x27ffa0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_handle_server_connect_rsp(undefined4 *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int iVar9;
  undefined2 *puVar10;
  int iVar11;
  undefined1 local_2f;
  undefined2 local_2e;
  int local_2c;

  local_2f = *(undefined1 *)(param_2 + 0x13);
  local_2c = __stack_chk_guard;
  local_2e = 0;
  uVar4 = *(ushort *)(param_2 + 8);
  rfc_find_chan_by_id(param_1,*(undefined2 *)(param_2 + 4));
  if (param_1[2] == 0) {
    iVar9 = rfc_dequeue_prim(param_1,0x687,*(undefined2 *)(param_2 + 4));
    if (iVar9 == 0) {
      rfc_send_server_connect_cfm
                (param_1,*(undefined2 *)*param_1,*(undefined2 *)(param_2 + 4),0,0x1008);
    }
    goto LAB_0027fff0;
  }
  if (*(short *)(param_2 + 6) == 0x1000) {
    iVar9 = rfc_validate_msc_params(0,*(undefined1 *)(param_2 + 0x12),&local_2f);
    if ((iVar9 == 0) || (uVar4 < 8)) {
      local_2e = 0x100b;
    }
    else {
      uVar5 = *(undefined2 *)(param_2 + 0xe);
      uVar6 = *(undefined2 *)(param_2 + 0x10);
      iVar9 = param_1[2];
      uVar1 = *(undefined1 *)(param_2 + 0x13);
      uVar2 = *(undefined1 *)(param_2 + 10);
      uVar7 = *(undefined2 *)(param_2 + 0xc);
      uVar3 = *(undefined1 *)(param_2 + 0x12);
      uVar8 = *(undefined2 *)(param_2 + 0x14);
      puVar10 = (undefined2 *)CsrPmemAlloc(0x10);
      if (puVar10 != (undefined2 *)0x0) {
        puVar10[1] = uVar4;
        *(undefined1 *)(puVar10 + 2) = uVar2;
        *(undefined1 *)((int)puVar10 + 0xd) = uVar1;
        *(undefined1 *)(puVar10 + 6) = uVar3;
        puVar10[3] = uVar7;
        puVar10[4] = uVar5;
        puVar10[5] = uVar6;
        *puVar10 = 0;
        puVar10[7] = uVar8;
        *(undefined2 **)(iVar9 + 0x4c) = puVar10;
        iVar11 = param_1[2];
        iVar9 = *(int *)(iVar11 + 0x50);
        if (iVar9 == 1) {
          if (*(int *)(iVar11 + 0x58) != 0) {
            rfc_send_portneg_ind(*(undefined2 *)(iVar11 + 4),*(undefined2 *)(iVar11 + 0x3c));
            CsrPmemFree(*(undefined4 *)(param_1[2] + 0x58));
            *(undefined4 *)(param_1[2] + 0x58) = 0;
          }
          crank_channel_fsm(param_1,0,10);
          iVar9 = rfc_is_timer_running(*(undefined4 *)(param_1[1] + 0x10));
          if (iVar9 != 0) goto LAB_0027fff0;
LAB_002800c6:
          iVar11 = param_1[2];
LAB_002800c8:
          if (iVar11 == 0) goto LAB_0027fff0;
        }
        else {
          if (iVar9 == 0) {
            crank_channel_fsm(param_1,0,0xb);
            iVar11 = param_1[2];
            goto LAB_002800c8;
          }
          if (iVar9 == 2) {
            rfc_send_portneg_ind
                      (*(undefined2 *)(iVar11 + 4),*(undefined2 *)(iVar11 + 0x3c),
                       *(undefined4 *)(iVar11 + 0x58));
            CsrPmemFree(*(undefined4 *)(param_1[2] + 0x58));
            *(undefined4 *)(param_1[2] + 0x58) = 0;
            goto LAB_002800c6;
          }
        }
        *(undefined4 *)(iVar11 + 0x50) = 3;
        goto LAB_0027fff0;
      }
      local_2e = 0x1001;
      *(undefined4 *)(iVar9 + 0x4c) = 0;
    }
  }
  else {
    local_2e = 0x1001;
  }
  crank_channel_fsm(param_1,&local_2e,0xc);
LAB_0027fff0:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
