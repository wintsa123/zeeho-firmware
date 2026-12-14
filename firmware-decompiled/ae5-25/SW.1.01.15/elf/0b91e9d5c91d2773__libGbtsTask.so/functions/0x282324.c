// 功能：实现 rfc_handle_portneg_req：解析输入并执行相应处理流程；调用 rfc_find_chan_by_id、rfc_is_timer_running、rfc_send_portneg_cfm、CsrPmemAlloc、FUN_0028103c，根据条件分支处理，读写参数对象字段。
// 名称：rfc_handle_portneg_req
// 地址：0x282324
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_handle_portneg_req(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  rfc_find_chan_by_id(param_1,*(undefined2 *)(param_2 + 2));
  if ((param_1[2] == 0) ||
     (iVar2 = rfc_is_timer_running(*(undefined4 *)(param_1[2] + 0x1c)), iVar2 != 0)) {
    if (iVar1 == __stack_chk_guard) {
      rfc_send_portneg_cfm(*(undefined2 *)*param_1,*(undefined2 *)(param_2 + 2),0,0x1008);
      return;
    }
  }
  else {
    puVar3 = (undefined1 *)CsrPmemAlloc(0xc);
    *puVar3 = *(undefined1 *)(param_1[2] + 7);
    puVar3[1] = *(undefined1 *)(param_2 + 4);
    uVar4 = *(undefined4 *)(param_2 + 10);
    *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(param_2 + 6);
    *(undefined4 *)(puVar3 + 6) = uVar4;
    *(undefined2 *)(puVar3 + 10) = *(undefined2 *)(param_2 + 0xe);
    *(undefined1 **)(param_1[2] + 0x58) = puVar3;
    if (*(char *)(param_1[2] + 6) == '\a') {
      if (iVar1 == __stack_chk_guard) {
        FUN_0028103c(param_1,0);
        return;
      }
    }
    else if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
