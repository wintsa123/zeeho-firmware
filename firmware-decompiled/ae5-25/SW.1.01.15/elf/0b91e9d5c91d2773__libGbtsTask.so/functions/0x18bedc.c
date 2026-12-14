// 功能：实现 CsrBtScBondReqCancelHandler：处理相关业务逻辑；调用 csrBtScMapScResult、CsrBtScNotifyUpperBondIndSimple、CsrPmemAlloc、tbdaddr_copy_from_bd_addr、CsrSchedMessagePut，操作全局量 LAB_0018bf78、LAB_0018c010，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScBondReqCancelHandler
// 地址：0x18bedc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScBondReqCancelHandler(int param_1,uint param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  void *__s;
  undefined2 *puVar4;
  undefined1 uVar5;
  undefined4 uVar6;

  iVar2 = __stack_chk_guard;
  cVar1 = *(char *)(param_1 + 4);
  if ((cVar1 == '\x03') || (cVar1 == '\b')) {
    uVar6 = csrBtScMapScResult(param_1);
    CsrBtScNotifyUpperBondIndSimple(param_1,param_2,uVar6,*(undefined1 *)(param_1 + 0x87),0);
    if ((*(char *)(param_1 + 0x14c) != '\0') && (*(short *)(param_1 + 0x16c) != -1)) {
      puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
      *puVar4 = 0x801b;
      uVar3 = csrBtScMapScResult(param_1);
      puVar4[1] = uVar3;
      puVar4[2] = 0x21;
      tbdaddr_copy_from_bd_addr(puVar4 + 4,*(undefined1 *)(param_1 + 0x50),param_1 + 0x48);
      *(undefined1 *)(puVar4 + 10) = 0;
      CsrSchedMessagePut(*(undefined2 *)(param_1 + 0x16c),0x102,puVar4);
    }
LAB_0018bf78:
    *(undefined1 *)(param_1 + 0x111) = 1;
    if (param_3 != 0) {
      if (iVar2 == __stack_chk_guard) {
        CsrBtScPairingFailedCleanupDeviceReset(param_1);
        return;
      }
      goto LAB_0018c010;
    }
  }
  else if (cVar1 == '\x02') {
    __s = (void *)CsrPmemAlloc(0x24);
    puVar4 = memset(__s,0,0x24);
    *puVar4 = 0x11;
    uVar6 = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(puVar4 + 4) = uVar6;
    *(undefined4 *)(puVar4 + 8) = 2;
    uVar5 = 0;
    if (*(char *)(param_1 + 0x14c) != '\0') {
      uVar5 = *(undefined1 *)(param_1 + 0x50);
    }
    *(undefined1 *)(puVar4 + 10) = uVar5;
    CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e);
    CsrBtScDbRemove((undefined4 *)(param_1 + 0x48));
    if ((*(char *)(param_1 + 0x14c) != '\0') && (*(ushort *)(param_1 + 0x16c) != 0xffff)) {
      param_2 = (uint)*(ushort *)(param_1 + 0x16c);
    }
    *(undefined1 *)(param_1 + 0x84) = 0;
    uVar6 = csrBtScMapScResult(param_1);
    CsrBtScNotifyUpperBondCfm(param_1,param_2,uVar6,0x21);
    goto LAB_0018bf78;
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_0018c010:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
