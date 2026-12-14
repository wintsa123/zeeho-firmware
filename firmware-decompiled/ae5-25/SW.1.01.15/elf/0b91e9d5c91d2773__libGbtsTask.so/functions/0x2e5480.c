// 功能：实现 CsrBtGattInitHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtUtilSdcInit、CsrPmemAlloc、CsrCmnListInit、CsrCmnListElementAddLast、CsrCmnListElementAddFirst，操作全局量 DAT_002e22c1、DAT_002e28a1，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattInitHandler
// 地址：0x2e5480
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattInitHandler(uint *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;

  iVar2 = __stack_chk_guard;
  param_1[0x2b] = 0;
  param_1[0x29] = 0;
  *param_1 = CSR_BT_GATT_IFACEQUEUE | 0x10000;
  uVar3 = CsrBtUtilSdcInit(0x2e50e9);
  param_1[0x28] = uVar3;
  puVar4 = (undefined1 *)CsrPmemAlloc(1);
  *puVar4 = 0;
  param_1[2] = (uint)puVar4;
  *(undefined2 *)(param_1 + 0x2a) = 0;
  *(undefined1 *)((int)param_1 + 0xb2) = 1;
  CsrCmnListInit(param_1 + 4,0,&DAT_002e22c1,&DAT_002e28a1);
  CsrCmnListInit(param_1 + 0x10,0,&DAT_002e2419,&DAT_002e4631);
  CsrCmnListInit(param_1 + 10,0,&DAT_002e2641,&DAT_002e301d);
  CsrCmnListInit(param_1 + 0x22,0,0,&DAT_002e2511);
  CsrCmnListInit(param_1 + 0x16,0,&DAT_002e23d9,0);
  CsrCmnListInit(param_1 + 0x1c,0,0,&DAT_002e2871);
  iVar5 = CsrCmnListElementAddLast(param_1 + 4,0x30);
  uVar3 = *param_1;
  *(undefined4 *)(iVar5 + 8) = 0x10000;
  *(uint *)(iVar5 + 0xc) = uVar3;
  uVar3 = CsrCmnListElementAddFirst(param_1 + 10,0x58);
  uVar1 = CSR_BT_GATT_IFACEQUEUE;
  uVar6 = *param_1;
  *(undefined2 *)(uVar3 + 0x10) = 0xb;
  *(uint *)(uVar3 + 8) = uVar6;
  *(undefined2 *)(uVar3 + 0xe) = 1;
  *(ushort *)(uVar3 + 0xc) = uVar1;
  param_1[1] = uVar3;
  CsrBtSdRegisterAvailableServiceReqSend(0x1801);
  attlib_register_req(CSR_BT_GATT_IFACEQUEUE,0);
  CsrBtCmRegisterHandlerReq_struct(3,CSR_BT_GATT_IFACEQUEUE,0);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
