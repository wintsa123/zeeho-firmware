// 功能：实现 rfc_send_nsc_ind：设置、写入或发送数据；调用 CsrPmemAlloc、memset、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：rfc_send_nsc_ind
// 地址：0x27ecf8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_send_nsc_ind(undefined4 param_1,undefined4 *param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x10,param_2,&__DT_PLTGOT);
  puVar3 = memset(__s,0,0x10);
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 6) = param_3;
  puVar3[1] = (short)param_1;
  *(undefined1 *)((int)puVar3 + 0xd) = param_4;
  *puVar3 = 0x693;
  uVar4 = *param_2;
  uVar5 = param_2[1];
  *(undefined4 *)(puVar3 + 2) = uVar4;
  *(undefined4 *)(puVar3 + 4) = uVar5;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4,uVar5,puVar3);
  }
  CsrSchedMessagePut(param_1,6);
  return;
}
