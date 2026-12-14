// 功能：实现 CsrBtCmDmHciWriteExtendedInquiryResponseDataCompleteHandler：设置、写入或发送数据；调用 block、CsrBtCmEirSendUpdateManufacturerCfm、CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmHciWriteExtendedInquiryResponseDataCompleteHandler
// 地址：0x19b3d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002884a0) */
/* WARNING: Removing unreachable block (ram,0x002884aa) */

void CsrBtCmDmHciWriteExtendedInquiryResponseDataCompleteHandler(int *param_1)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;

  piVar8 = *(int **)(_FUN_0019b444 + 0x19b3e0 + FUN_0019b444);
  sVar1 = (short)param_1[4];
  iVar5 = *piVar8;
  if (**(short **)(_FUN_0019b444 + 0x19f4d0) != sVar1) {
    if (*(char *)(*param_1 + 4) != '\0') {
      CsrBtCmEirSendUpdateManufacturerCfm(sVar1,*(char *)(*param_1 + 4),0);
      iVar6 = param_1[2];
      iVar7 = *piVar8;
      goto joined_r0x0019b406;
    }
    CsrBtCmEirSendUpdateManufacturerCfm(sVar1,0,0xc);
  }
  iVar6 = param_1[2];
  iVar7 = *piVar8;
joined_r0x0019b406:
  iVar3 = __stack_chk_guard;
  if (iVar6 == 0xe) {
    if (iVar5 == iVar7) {
      uVar2 = *(undefined2 *)((int)param_1 + 0xde);
      iVar5 = param_1[0x37];
      puVar4 = (undefined2 *)CsrPmemAlloc(8);
      *(undefined1 *)(puVar4 + 1) = 0;
      *(undefined1 *)((int)puVar4 + 3) = 0;
      *(undefined1 *)(puVar4 + 2) = 0;
      *(undefined1 *)((int)puVar4 + 5) = 0;
      *(undefined1 *)(puVar4 + 3) = 0;
      *(undefined1 *)((int)puVar4 + 7) = 0;
      puVar4[2] = (short)iVar5;
      puVar4[3] = uVar2;
      *puVar4 = 0xc1e;
      if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar4);
      return;
    }
  }
  else if (iVar5 == iVar7) {
    CsrBtCmDmLocalQueueHandler();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
