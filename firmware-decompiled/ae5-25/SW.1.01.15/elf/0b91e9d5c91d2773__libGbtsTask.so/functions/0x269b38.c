// 功能：实现 sm_key_request_rsp：处理相关业务逻辑；调用 dm_acl_find_by_tbdaddr_acl_type、CsrPmemAlloc、FUN_0026be6c、__stack_chk_fail、sm_send_hci_long_term_key_request_reply，根据条件分支处理，读写参数对象字段。
// 名称：sm_key_request_rsp
// 地址：0x269b38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_key_request_rsp(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  uint auStack_2c [6];
  int local_14;

  local_14 = __stack_chk_guard;
  iVar3 = dm_acl_find_by_tbdaddr_acl_type(param_1,1);
  if ((iVar3 == 0) || (-1 < (int)((uint)*(ushort *)(iVar3 + 0x1a) << 0x1f))) {
    if (local_14 == __stack_chk_guard) {
      return;
    }
  }
  else if (param_3 == 0 && param_2 != 0) {
    if (local_14 == __stack_chk_guard) {
      uVar1 = *(undefined2 *)(iVar3 + 4);
      auStack_2c[4] = __stack_chk_guard;
      puVar2 = (undefined2 *)CsrPmemAlloc(4);
      auStack_2c[1] = 0;
      auStack_2c[2] = 0;
      auStack_2c[3] = 0;
      auStack_2c[0] = (uint)(ushort)smcb._50_2_;
      *puVar2 = uVar1;
      *(undefined1 *)(puVar2 + 1) = smcb[0x34];
      FUN_0026be6c(auStack_2c,0x48bc9e,0,puVar2,7);
      if (auStack_2c[4] != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  else if (param_3 != 0 && param_2 != 0) {
    if (local_14 == __stack_chk_guard) {
      sm_send_hci_long_term_key_request_reply(*(undefined2 *)(iVar3 + 4),param_3);
      return;
    }
  }
  else if (local_14 == __stack_chk_guard) {
    uVar1 = *(undefined2 *)(iVar3 + 4);
    local_14 = __stack_chk_guard;
    puVar2 = (undefined2 *)CsrPmemAlloc(6);
    *(undefined1 *)(puVar2 + 1) = 4;
    iVar3 = __stack_chk_guard;
    puVar2[2] = uVar1;
    *puVar2 = 0x201b;
    if (local_14 != iVar3) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    send_to_hci();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
