// 功能：实现 sm_send_csrk_counter_change_ind：设置、写入或发送数据；调用 CsrPmemAlloc、memset、tbdaddr_copy、__stack_chk_fail、DM_SendMessageAMphandle，根据条件分支处理，读写参数对象字段。
// 名称：sm_send_csrk_counter_change_ind
// 地址：0x26b3e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_send_csrk_counter_change_ind(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x18);
  puVar3 = memset(__s,0,0x18);
  *puVar3 = 0x3de;
  if (param_1 == 0) {
    *(undefined1 *)(puVar3 + 2) = 1;
  }
  else {
    tbdaddr_copy(puVar3 + 4,param_1);
  }
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 10) = param_2;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessageAMphandle(puVar3);
  return;
}
