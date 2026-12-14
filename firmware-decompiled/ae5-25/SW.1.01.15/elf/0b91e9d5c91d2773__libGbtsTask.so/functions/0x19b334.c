// 功能：实现 CsrBtCmEirUpdateManufacturerReqHandler：设置、写入或发送数据；调用 CsrBtCmEirSendUpdateManufacturerCfm、CsrBtCmDmLocalQueueHandler、CsrPmemFree、FUN_0019a9a8、__stack_chk_fail，操作全局量 LAB_0019b38e，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmEirUpdateManufacturerReqHandler
// 地址：0x19b334
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmEirUpdateManufacturerReqHandler(int *param_1)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int iVar6;

  iVar3 = __stack_chk_guard;
  iVar5 = *param_1;
  sVar1 = *(short *)(iVar5 + 2);
  *(short *)(param_1 + 4) = sVar1;
  iVar6 = param_1[0x42];
  if (CSR_BT_CM_IFACEQUEUE != sVar1) {
    if (iVar6 == 0) {
      CsrBtCmEirSendUpdateManufacturerCfm(sVar1,9,0xc);
      CsrBtCmDmLocalQueueHandler();
      goto LAB_0019b38e;
    }
    bVar4 = *(byte *)(iVar5 + 6);
    if ((0xee < bVar4) || ((*(ushort *)(iVar5 + 4) & 3) == 3)) {
      CsrBtCmEirSendUpdateManufacturerCfm(sVar1,7,0xc);
      CsrBtCmDmLocalQueueHandler();
      goto LAB_0019b38e;
    }
    if (*(int *)(iVar6 + 0x10) != 0) {
      CsrPmemFree();
      *(undefined4 *)(iVar6 + 0x10) = 0;
      bVar4 = *(byte *)(iVar5 + 6);
    }
    *(byte *)(iVar6 + 0xc) = bVar4;
    uVar2 = *(undefined2 *)(iVar5 + 4);
    *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar5 + 8);
    *(undefined2 *)(iVar6 + 10) = uVar2;
    *(undefined4 *)(iVar5 + 8) = 0;
  }
  FUN_0019a9a8(param_1);
LAB_0019b38e:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(iVar5 + 8));
  return;
}
