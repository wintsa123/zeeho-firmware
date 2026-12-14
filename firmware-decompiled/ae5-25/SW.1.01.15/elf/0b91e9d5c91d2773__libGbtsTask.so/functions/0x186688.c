// 功能：实现 CsrBtScDebondReqHandler：处理相关业务逻辑；调用 CsrBtBdAddrEqZero、CsrBtCmScDmDeleteStoredLinkKeyReq、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScDebondReqHandler
// 地址：0x186688
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDebondReqHandler(undefined2 *param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;

  iVar4 = __stack_chk_guard;
  cVar1 = *(char *)(param_1 + 2);
  if (cVar1 == '\x01') {
    iVar8 = *(int *)(param_1 + 0x10);
    puVar7 = (undefined4 *)(iVar8 + 4);
    iVar5 = CsrBtBdAddrEqZero(puVar7);
    uVar3 = *(undefined2 *)(iVar8 + 2);
    *(undefined1 *)(param_1 + 0x16) = 0;
    *param_1 = uVar3;
    uVar6 = *(undefined4 *)(iVar8 + 8);
    *(undefined4 *)(param_1 + 0x24) = *puVar7;
    *(undefined4 *)(param_1 + 0x26) = uVar6;
    uVar2 = *(undefined1 *)(iVar8 + 0xc);
    *(undefined1 *)(param_1 + 2) = 7;
    *(undefined1 *)(param_1 + 0x28) = uVar2;
    CsrBtCmScDmDeleteStoredLinkKeyReq(*puVar7,*(undefined4 *)(iVar8 + 8),iVar5 != 0);
  }
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(cVar1 == '\x01');
  }
  return;
}
