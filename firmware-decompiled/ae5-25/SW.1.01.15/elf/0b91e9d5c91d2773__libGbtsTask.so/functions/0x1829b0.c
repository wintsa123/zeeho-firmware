// 功能：实现 CsrBtSppIdleStateSppServiceNameResHandler：处理相关业务逻辑；调用 CsrPmemAlloc、CsrBtUtilRfcConSetServiceHandleIndexList、CsrBtPortParDefault、CsrBtUtilRfcConCancel、CsrPmemFree，操作全局量 LAB_00182a52、LAB_001829e4，根据条件分支处理，包含循环遍历。
// 名称：CsrBtSppIdleStateSppServiceNameResHandler
// 地址：0x1829b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppIdleStateSppServiceNameResHandler(int param_1)

{
  int iVar1;
  bool bVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_28 [12];
  int local_1c;

  iVar7 = *(int *)(param_1 + 0x4c);
  local_1c = __stack_chk_guard;
  if ((*(char *)(iVar7 + 8) != '\0') && (uVar4 = (uint)*(ushort *)(param_1 + 0x50), uVar4 != 0)) {
    uVar6 = 0;
    bVar2 = false;
    do {
      while (*(int *)(*(int *)(param_1 + 0x54) + uVar6 * 8 + 4) == *(int *)(iVar7 + 4)) {
        puVar3 = (undefined2 *)CsrPmemAlloc(2);
        uVar5 = *(undefined4 *)(param_1 + 0xa8);
        iVar1 = uVar6 * 8;
        uVar6 = uVar6 + 1;
        *puVar3 = *(undefined2 *)(*(int *)(param_1 + 0x54) + iVar1);
        CsrBtUtilRfcConSetServiceHandleIndexList(param_1,uVar5,puVar3,1);
        uVar4 = (uint)*(ushort *)(param_1 + 0x50);
        bVar2 = true;
        if (uVar4 <= uVar6) goto LAB_00182a52;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar4);
LAB_00182a52:
    if (bVar2) goto LAB_001829e4;
  }
  CsrBtPortParDefault(auStack_28);
  *(undefined1 *)(param_1 + 0x9d) = 0;
  CsrBtUtilRfcConCancel(param_1,*(undefined4 *)(param_1 + 0xa4));
LAB_001829e4:
  if (*(int *)(param_1 + 0x54) != 0) {
    CsrPmemFree();
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined2 *)(param_1 + 0x50) = 0;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
