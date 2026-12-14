// 功能：实现 dm_sm_write_authenticated_payload_timeout：执行同步、等待或加解锁操作；调用 CsrPmemAlloc、memset、tbdaddr_copy、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_write_authenticated_payload_timeout
// 地址：0x286c5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_write_authenticated_payload_timeout
               (int param_1,undefined2 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x1c);
  puVar2 = memset(__s,0,0x1c);
  *puVar2 = 0x3a1;
  tbdaddr_copy(puVar2 + 2,param_1);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  puVar2[10] = param_2;
  *(undefined4 *)(puVar2 + 0xc) = param_3;
  *(undefined4 *)(puVar2 + 8) = uVar3;
  if (param_4 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
      return;
    }
  }
  else {
    *param_4 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
