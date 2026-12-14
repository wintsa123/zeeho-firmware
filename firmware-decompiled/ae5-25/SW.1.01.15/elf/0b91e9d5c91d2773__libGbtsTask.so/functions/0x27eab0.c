// 功能：实现 rfc_send_fc_ind：设置、写入或发送数据；调用 CsrPmemAlloc、memset、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：rfc_send_fc_ind
// 地址：0x27eab0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_send_fc_ind(int *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  void *__s;
  undefined2 *puVar4;
  undefined4 uVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  if (*(char *)(*param_1 + 2) != '\0') {
    return;
  }
  __s = (void *)CsrPmemAlloc(0x10);
  puVar4 = memset(__s,0,0x10);
  iVar3 = __stack_chk_guard;
  iVar6 = param_1[1];
  uVar1 = *(undefined2 *)(iVar6 + 4);
  *puVar4 = 0x683;
  puVar4[1] = uVar1;
  uVar5 = *(undefined4 *)(iVar6 + 0x40);
  *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(iVar6 + 0x3c);
  *(undefined4 *)(puVar4 + 4) = uVar5;
  *(undefined4 *)(puVar4 + 6) = param_2;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(uVar1,6);
  return;
}
