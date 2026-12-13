// 功能：功能未能确认；可见对 CsrMblkGetLength、CsrPmemAlloc 的调用。
// 名称：SDC_Dataread_Indication
// 地址：0x255bd4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SDC_Dataread_Indication(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrMblkGetLength(*(undefined4 *)(param_1 + 0xc));
  uVar3 = CsrPmemAlloc();
  CsrMblkCopyToMemory(*(undefined4 *)(param_1 + 0xc),0,iVar2,uVar3);
  CsrMblkDestroy(*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  *(short *)(param_1 + 10) = (short)iVar2;
  if (iVar2 != 0) {
    fsm_16bit_run(&sdc_fsm,&DAT_0047f333,0xd,0,param_1);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
  }
  CsrPmemFree(uVar3);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
