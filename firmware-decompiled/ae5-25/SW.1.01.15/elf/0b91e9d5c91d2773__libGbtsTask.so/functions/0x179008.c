// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrBtCmCancelAcceptConnectReq_struct、CsrBtCmPutMessageDownstream、CsrBtHfFreeInactiveLinkData、CsrPmemFree、CsrBtHfSendHfActivateCfm，操作全局量 LAB_0017912e、DAT_00313e2c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00179008
// 地址：0x179008
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00179008(int param_1)

{
  byte bVar1;
  int iVar2;
  void *__dest;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  if ((*(char *)(param_1 + 0x42) == '\0') || (*(int *)(param_1 + 4) != 0)) {
    if ((*(char *)(param_1 + 0x43) == '\0') || (*(int *)(param_1 + 8) != 0)) {
      iVar7 = (uint)*(byte *)(param_1 + 0x40) + (uint)*(byte *)(param_1 + 0x41);
      if (iVar7 != 0) {
        iVar5 = *(int *)(param_1 + 0x24);
        iVar6 = 0;
        do {
          if (*(char *)(iVar5 + 0xca) != '\0') {
            if (*(char *)(iVar5 + 0xf) == '\x01') {
              uVar3 = *(undefined1 *)(param_1 + 2);
            }
            else {
              uVar3 = *(undefined1 *)(param_1 + 3);
            }
            CsrBtCmCancelAcceptConnectReq_struct
                      (CSR_BT_HF_IFACEQUEUE,uVar3,*(undefined1 *)(iVar5 + 0xd));
            if (iVar2 == __stack_chk_guard) {
              CsrBtCmPutMessageDownstream();
              return;
            }
            goto LAB_0017912e;
          }
          iVar6 = iVar6 + 1;
          iVar5 = iVar5 + 0xe8;
        } while (iVar6 != iVar7);
      }
      if ((*(char *)(param_1 + 0x43) == '\0') && (iVar7 = *(int *)(param_1 + 8), iVar7 != 0)) {
        *(undefined1 *)(param_1 + 0x1c) = 0;
      }
      else {
        if ((*(char *)(param_1 + 0x42) != '\0') || (iVar7 = *(int *)(param_1 + 4), iVar7 == 0)) {
          CsrBtHfFreeInactiveLinkData
                    (*(undefined4 *)(param_1 + 0x24),
                     (uint)*(byte *)(param_1 + 0x41) + (uint)*(byte *)(param_1 + 0x40) & 0xff);
          CsrPmemFree(*(undefined4 *)(param_1 + 0x24));
          *(undefined4 *)(param_1 + 0x24) = 0;
          *(undefined1 *)(param_1 + 0x40) = 0;
          *(undefined1 *)(param_1 + 0x41) = 0;
          *(undefined1 *)(param_1 + 0x65) = 0;
          *(undefined1 *)(param_1 + 0xc) = 1;
          CsrBtHfSendHfActivateCfm(param_1,0,0x10);
          CsrBtHfAllowConnectCheck(param_1);
          if (iVar2 == __stack_chk_guard) {
            CsrBtHfSendHfHouseCleaning(param_1);
            return;
          }
LAB_0017912e:
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        *(undefined1 *)(param_1 + 0x1c) = 0;
      }
      CsrBtCmSdsUnRegisterExtReqSend(CSR_BT_HF_IFACEQUEUE,iVar7,0);
      return;
    }
    __dest = (void *)CsrPmemAlloc(0x45);
    memcpy(__dest,&DAT_00313e2c,0x45);
    iVar7 = __stack_chk_guard;
    *(undefined1 *)((int)__dest + 0x1e) = *(undefined1 *)(param_1 + 3);
    *(char *)((int)__dest + 0x3c) = (char)(((*(uint *)(param_1 + 0x3c) ^ 4) & 7) >> 2);
    if (iVar2 != iVar7) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar3 = *(undefined1 *)(param_1 + 3);
    uVar4 = 0x45;
  }
  else {
    __dest = (void *)CsrPmemAlloc(0x4b);
    memcpy(__dest,&DAT_00313de0,0x4b);
    *(undefined1 *)((int)__dest + 0x1b) = *(undefined1 *)(param_1 + 2);
    bVar1 = (byte)*(undefined4 *)(param_1 + 0x48) & 0x1f;
    *(byte *)((int)__dest + 0x42) = bVar1;
    if (*(int *)(param_1 + 0x48) << 0x18 < 0) {
      *(byte *)((int)__dest + 0x42) = bVar1 | 0x20;
    }
    if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar3 = *(undefined1 *)(param_1 + 2);
    uVar4 = 0x4b;
  }
  CsrBtCmSdsRegisterReqExtSend(CSR_BT_HF_IFACEQUEUE,__dest,uVar4,uVar3);
  return;
}
