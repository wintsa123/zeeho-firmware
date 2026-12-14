// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 CsrBtHoghFindConnByAddr、CsrBtGattScanReq_struct、CsrSchedMessagePut、tbdaddr_copy、CsrBtGattCentralReq_struct，根据条件分支处理。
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
