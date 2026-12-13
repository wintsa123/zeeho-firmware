// 功能：功能未能确认；可见对 CsrCmnListIterateAllowRemove、CsrCmnListElementAddFirst 的调用。
// 名称：CsrBtGattSaveActiveWhiteList
// 地址：0x2e41bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattSaveActiveWhiteList(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 4) + 0x2c;
  CsrCmnListIterateAllowRemove(iVar7,CsrBtGattWhiteListClear,0);
  if (param_2 != 0) {
    iVar6 = 0;
    do {
      iVar2 = CsrCmnListElementAddFirst(iVar7,0x14);
      puVar4 = (undefined4 *)(param_3 + iVar6);
      uVar3 = puVar4[1];
      uVar5 = puVar4[2];
      iVar6 = iVar6 + 0xc;
      *(undefined4 *)(iVar2 + 8) = *puVar4;
      *(undefined4 *)(iVar2 + 0xc) = uVar3;
      *(undefined4 *)(iVar2 + 0x10) = uVar5;
    } while (iVar6 + ((param_2 - 1U & 0xffff) + 1) * -0xc != 0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
