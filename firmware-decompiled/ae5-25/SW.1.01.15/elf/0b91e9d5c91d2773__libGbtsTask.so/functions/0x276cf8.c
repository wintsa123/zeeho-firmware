// 功能：功能未能确认；可见对 L2CA_DataWriteCfm、CH_EmptyAbortQueue 的调用。
// 名称：FLOW_FlushQueue
// 地址：0x276cf8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FLOW_FlushQueue(undefined4 param_1,int param_2,int *param_3,uint param_4,int param_5)

{
  int iVar1;
  int *piVar2;

  iVar1 = __stack_chk_guard;
  piVar2 = (int *)*param_3;
  while (piVar2 != (int *)0x0) {
    if (((param_4 != 0) && (*(short *)(param_2 + 0x18) != 0)) &&
       ((*(byte *)(piVar2 + 3) & 0xfd) == 0)) {
      param_4 = param_4 - 1 & 0xff;
      *(short *)(param_2 + 0x18) = *(short *)(param_2 + 0x18) + -1;
      if (param_5 != 0x822) {
        L2CA_DataWriteCfm(param_1,*(undefined2 *)(piVar2 + 2),*(undefined2 *)((int)piVar2 + 10),
                          param_5);
      }
    }
    CH_EmptyAbortQueue(param_1,piVar2 + 4,param_5);
    *param_3 = *piVar2;
    CsrMblkDestroy(piVar2[1]);
    CsrPmemFree(piVar2);
    piVar2 = (int *)*param_3;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
