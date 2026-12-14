// 功能：实现 CsrBtSppAppInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、CsrBtSppAppInitInstanceData、CsrSchedTaskQueueGet、CsrSchedMessagePut、__stack_chk_fail，操作全局量 LAB_000dfd6c，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppAppInit
// 地址：0x142820
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppAppInit(int *param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  uint uVar9;

  iVar3 = __stack_chk_guard;
  iVar5 = CsrPmemAlloc(0x5c);
  *param_1 = iVar5;
  CsrBtSppAppInitInstanceData();
  uVar9 = (uint)sppAppInstCount;
  sppAppInstCount = sppAppInstCount + 1;
  *(int *)(sppAppInstData + uVar9 * 4) = iVar5;
  uVar9 = CsrSchedTaskQueueGet();
  *(short *)(iVar5 + 0x12) = (short)uVar9;
  *(undefined1 *)(iVar5 + 0x11) = 0;
  if (CSR_BT_SPP_APP_IFACEQUEUE == uVar9) {
    puVar7 = (undefined2 *)CsrPmemAlloc(4);
    iVar4 = __stack_chk_guard;
    puVar6 = (undefined2 *)0x14;
    uVar1 = *(undefined2 *)(iVar5 + 0x12);
    *puVar7 = 0x14;
    puVar7[1] = uVar1;
    if (iVar3 == iVar4) {
      uVar8 = 0x10b;
      uVar2 = CSR_BT_SPP_IFACEQUEUE;
      goto LAB_000dfd6c;
    }
  }
  else {
    puVar6 = (undefined2 *)CsrPmemAlloc(4);
    iVar5 = __stack_chk_guard;
    *puVar6 = 0;
    puVar6[1] = (short)uVar9;
    puVar7 = puVar6;
    if (iVar3 == iVar5) {
      uVar8 = 0x1a1;
      uVar2 = CSR_BT_SPP_APP_IFACEQUEUE;
LAB_000dfd6c:
      CsrSchedMessagePut(uVar2,uVar8);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar6,iVar3,puVar7);
}
