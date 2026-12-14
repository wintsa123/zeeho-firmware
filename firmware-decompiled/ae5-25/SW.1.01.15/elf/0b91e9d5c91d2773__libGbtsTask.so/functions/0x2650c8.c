// 功能：实现 dm_sm_handle_read_local_oob_extended_data_req：解析输入并执行相应处理流程；调用 CsrPmemAlloc、send_to_hci、memset、DM_SendMessageAMphandle、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_handle_read_local_oob_extended_data_req
// 地址：0x2650c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_handle_read_local_oob_extended_data_req(int param_1)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    puVar2 = (undefined2 *)CsrPmemAlloc(4);
    *puVar2 = 0xc7d;
    *(undefined1 *)(puVar2 + 1) = 1;
    send_to_hci();
    iVar3 = *(int *)(param_1 + 4);
  }
  if (iVar3 == 1) {
    __s = (void *)CsrPmemAlloc(0x1c);
    puVar2 = memset(__s,0,0x1c);
    iVar3 = __stack_chk_guard;
    *(undefined4 *)(puVar2 + 2) = 1;
    *puVar2 = 0x3e2;
    *(undefined1 *)(puVar2 + 4) = 0xc2;
    if (iVar1 == iVar3) {
      DM_SendMessageAMphandle();
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
