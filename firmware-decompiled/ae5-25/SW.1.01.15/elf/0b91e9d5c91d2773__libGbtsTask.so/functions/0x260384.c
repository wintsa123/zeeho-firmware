// 功能：实现 DM_SendTBDADDR_PhysicalTransport_CommandComplete：设置、写入或发送数据；调用 CsrPmemAlloc、memset、tbdaddr_copy、__stack_chk_fail、DM_SendMessageAMphandle，根据条件分支处理，读写参数对象字段。
// 名称：DM_SendTBDADDR_PhysicalTransport_CommandComplete
// 地址：0x260384
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_SendTBDADDR_PhysicalTransport_CommandComplete
               (undefined2 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x18,param_2,&__DT_PLTGOT);
  puVar2 = memset(__s,0,0x18);
  *puVar2 = param_1;
  *(char *)(puVar2 + 2) = (char)param_2;
  *(undefined4 *)(puVar2 + 10) = param_4;
  if (param_3 != 0) {
    tbdaddr_copy(puVar2 + 4,param_3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessageAMphandle(puVar2);
  return;
}
