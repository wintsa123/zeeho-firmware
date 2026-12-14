// 功能：实现 SIGH_SignalSend：执行同步、等待或加解锁操作；调用 __stack_chk_fail、CsrPmemAlloc、memset、CH_DataSendQueued，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：SIGH_SignalSend
// 地址：0x2745fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SIGH_SignalSend(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *__s;
  undefined4 *puVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  puVar4 = *(undefined4 **)(param_1 + 0x2c);
  if (*(undefined4 **)(param_1 + 0x2c) == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(param_1 + 0x2c);
  }
  else {
    while ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)*puVar4;
    }
  }
  *puVar4 = param_2;
  iVar2 = __stack_chk_guard;
  *param_2 = 0;
  iVar3 = __stack_chk_guard;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (*(char *)(param_1 + 0x10) != '\0') {
    return;
  }
  __s = (void *)CsrPmemAlloc(0x2c);
  puVar4 = memset(__s,0,0x2c);
  iVar1 = __stack_chk_guard;
  uVar5 = *(undefined4 *)(param_1 + 0x38);
  puVar4[1] = 1;
  *puVar4 = uVar5;
  *(undefined4 **)(param_1 + 0x38) = puVar4;
  *(undefined1 *)(param_1 + 0x10) = 1;
  if (iVar3 != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CH_DataSendQueued(param_1,param_1 + 0x34,0,0);
  return;
}
