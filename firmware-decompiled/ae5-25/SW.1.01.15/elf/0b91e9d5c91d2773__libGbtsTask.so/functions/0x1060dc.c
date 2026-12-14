// 功能：实现 CsrBtPanAppInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、CsrBtPanAppInitInstanceData、CsrSchedTaskQueueGet、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtPanAppInit
// 地址：0x1060dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPanAppInit(int *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  bool bVar5;

  iVar1 = __stack_chk_guard;
  iVar3 = CsrPmemAlloc(0x3c);
  *param_1 = iVar3;
  CsrBtPanAppInitInstanceData();
  panAppInstData = iVar3;
  uVar2 = CsrSchedTaskQueueGet();
  *(undefined1 *)(iVar3 + 0xd) = 0;
  *(undefined2 *)(iVar3 + 0xe) = uVar2;
  puVar4 = (undefined2 *)CsrPmemAlloc(6);
  *puVar4 = 0;
  uVar2 = CSR_BT_PAN_APP_IFACEQUEUE;
  bVar5 = iVar1 != __stack_chk_guard;
  puVar4[1] = CSR_BT_PAN_APP_IFACEQUEUE;
  puVar4[2] = uVar2;
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_BSL_IFACEQUEUE,0x112,puVar4);
  return;
}
