// 功能：实现 DM_SendBDADDRCommandComplete：设置、写入或发送数据；调用 CsrPmemAlloc、memset、__stack_chk_fail、DM_SendMessageAMphandle，根据条件分支处理，读写参数对象字段。
// 名称：DM_SendBDADDRCommandComplete
// 地址：0x2602a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_SendBDADDRCommandComplete(undefined2 param_1,undefined1 param_2,undefined4 *param_3)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x10);
  puVar2 = memset(__s,0,0x10);
  *puVar2 = param_1;
  *(undefined1 *)(puVar2 + 2) = param_2;
  if (param_3 != (undefined4 *)0x0) {
    uVar3 = param_3[1];
    *(undefined4 *)(puVar2 + 4) = *param_3;
    *(undefined4 *)(puVar2 + 6) = uVar3;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessageAMphandle(puVar2);
  return;
}
