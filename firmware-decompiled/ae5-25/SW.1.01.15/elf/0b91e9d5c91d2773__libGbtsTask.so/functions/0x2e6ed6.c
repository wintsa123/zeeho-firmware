// 功能：功能未能确认；可见对 CsrBtHoghFindConnByAddr、CsrBtGattScanReq_struct 的调用。
// 名称：FUN_002e6ed6
// 地址：0x2e6ed6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002e6ed6(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r5;
  undefined2 *puVar3;
  int *unaff_r6;
  int unaff_r8;
  int in_stack_0000002c;

  iVar1 = CsrBtHoghFindConnByAddr();
  if (iVar1 == 0) {
    uVar2 = CsrBtGattScanReq_struct(*(undefined4 *)(unaff_r8 + 8),0,0,0);
    puVar3 = *(undefined2 **)(unaff_r5 + 0x45ac);
    CsrSchedMessagePut(*puVar3,0x131,uVar2);
    tbdaddr_copy((undefined4 *)(unaff_r8 + 0x10));
    uVar2 = CsrBtGattCentralReq_struct
                      (*(undefined4 *)(unaff_r8 + 8),*(undefined4 *)(unaff_r8 + 0x10),
                       *(undefined4 *)(unaff_r8 + 0x14),*(undefined4 *)(unaff_r8 + 0x18));
    CsrSchedMessagePut(*puVar3,0x131,uVar2);
    CsrBtHoghChangeConnState();
  }
  if (in_stack_0000002c != *unaff_r6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
