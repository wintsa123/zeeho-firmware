// 功能：功能未能确认；可见对 CsrBtSdUtilUuid32Check、CsrPmemAlloc 的调用。
// 名称：CsrBtSdRegisterAvailableServiceReqAllState
// 地址：0x18c378
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdRegisterAvailableServiceReqAllState(int *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar8;
  undefined4 *puVar7;
  int iVar9;

  iVar2 = __stack_chk_guard;
  iVar9 = *param_1;
  iVar3 = CsrBtSdUtilUuid32Check(param_1,*(undefined4 *)(iVar9 + 4));
  if (iVar3 == 0) {
    uVar6 = (uint)*(ushort *)(param_1 + 0x22);
    if (uVar6 < *(ushort *)((int)param_1 + 0x8a)) {
      iVar3 = param_1[0x21];
    }
    else {
      uVar6 = *(ushort *)((int)param_1 + 0x8a) + 5;
      *(short *)((int)param_1 + 0x8a) = (short)uVar6;
      iVar3 = CsrPmemAlloc((uVar6 & 0xffff) << 2);
      uVar1 = *(ushort *)(param_1 + 0x22);
      puVar4 = (undefined4 *)param_1[0x21];
      if (uVar1 != 0) {
        puVar5 = (undefined4 *)(iVar3 + -4);
        puVar7 = puVar4;
        do {
          puVar8 = puVar7 + 1;
          puVar5 = puVar5 + 1;
          *puVar5 = *puVar7;
          puVar7 = puVar8;
        } while (puVar8 != puVar4 + uVar1);
      }
      CsrPmemFree();
      uVar6 = (uint)*(ushort *)(param_1 + 0x22);
      param_1[0x21] = iVar3;
    }
    *(undefined4 *)(iVar3 + uVar6 * 4) = *(undefined4 *)(iVar9 + 4);
    *(short *)(param_1 + 0x22) = (short)uVar6 + 1;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
