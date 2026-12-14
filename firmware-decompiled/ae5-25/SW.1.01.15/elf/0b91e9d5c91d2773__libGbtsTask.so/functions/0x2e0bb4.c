// 功能：实现 CsrBtGattSubscriptionReqHandler：处理相关业务逻辑；调用 CsrCmnListSearch、CsrBtGattGetSubscribeElement、CsrCmnListElementAddFirst、CsrCmnListElementRemove、CsrBtGattStdCfmSend，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattSubscriptionReqHandler
// 地址：0x2e0bb4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattSubscriptionReqHandler(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 0xc);
  iVar3 = CsrCmnListSearch(param_1 + 0x28,CsrBtGattAppInstFindGattId,iVar7 + 4);
  uVar6 = 0;
  if (iVar3 != 0) {
    iVar4 = CsrBtGattGetSubscribeElement
                      (param_1,iVar3,*(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 0xc),
                       *(undefined4 *)(iVar7 + 0x10),*(undefined2 *)(iVar7 + 0x14));
    if (iVar4 == 0) {
      uVar6 = 0;
      if (*(char *)(iVar7 + 0x16) != '\0') {
        iVar3 = CsrCmnListElementAddFirst(iVar3 + 0x14,0x1c);
        uVar6 = *(undefined4 *)(iVar7 + 0xc);
        uVar5 = *(undefined4 *)(iVar7 + 0x10);
        *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar7 + 8);
        *(undefined4 *)(iVar3 + 0xc) = uVar6;
        *(undefined4 *)(iVar3 + 0x10) = uVar5;
        *(undefined2 *)(iVar3 + 0x14) = *(undefined2 *)(iVar7 + 0x14);
        uVar1 = *(undefined1 *)(iVar7 + 0x17);
        *(undefined2 *)(iVar3 + 0x16) = 3;
        *(undefined1 *)(iVar3 + 0x18) = uVar1;
        uVar6 = 0;
      }
    }
    else if ((ushort)(*(short *)(iVar4 + 0x16) - 1U) < 2) {
      uVar6 = 0xc;
    }
    else if (*(char *)(iVar7 + 0x16) == '\0') {
      CsrCmnListElementRemove(iVar3 + 0x14,iVar4);
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      *(undefined1 *)(iVar4 + 0x18) = *(undefined1 *)(iVar7 + 0x17);
    }
    CsrBtGattStdCfmSend(0x8030,*(undefined4 *)(iVar7 + 4),uVar6,0x2e);
    uVar6 = 1;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
