// 功能：实现 CsrBtGattInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、__stack_chk_fail、CsrBtUtilSdcInit、CsrCmnListInit，操作全局量 DAT_002e22c1、DAT_002e28a1，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattInit
// 地址：0x2da918
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattInit(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  void *__s;
  uint *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;

  iVar6 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0xb8);
  puVar3 = memset(__s,0,0xb8);
  *param_1 = puVar3;
  iVar2 = __stack_chk_guard;
  if (iVar6 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  puVar3[0x2b] = 0;
  puVar3[0x29] = 0;
  *puVar3 = CSR_BT_GATT_IFACEQUEUE | 0x10000;
  uVar4 = CsrBtUtilSdcInit(0x2e50e9);
  puVar3[0x28] = uVar4;
  puVar5 = (undefined1 *)CsrPmemAlloc(1);
  *puVar5 = 0;
  puVar3[2] = (uint)puVar5;
  *(undefined2 *)(puVar3 + 0x2a) = 0;
  *(undefined1 *)((int)puVar3 + 0xb2) = 1;
  CsrCmnListInit(puVar3 + 4,0,&DAT_002e22c1,&DAT_002e28a1);
  CsrCmnListInit(puVar3 + 0x10,0,&DAT_002e2419,&DAT_002e4631);
  CsrCmnListInit(puVar3 + 10,0,&DAT_002e2641,&DAT_002e301d);
  CsrCmnListInit(puVar3 + 0x22,0,0,&DAT_002e2511);
  CsrCmnListInit(puVar3 + 0x16,0,&DAT_002e23d9,0);
  CsrCmnListInit(puVar3 + 0x1c,0,0,&DAT_002e2871);
  iVar6 = CsrCmnListElementAddLast(puVar3 + 4,0x30);
  uVar4 = *puVar3;
  *(undefined4 *)(iVar6 + 8) = 0x10000;
  *(uint *)(iVar6 + 0xc) = uVar4;
  uVar4 = CsrCmnListElementAddFirst(puVar3 + 10,0x58);
  uVar1 = CSR_BT_GATT_IFACEQUEUE;
  uVar7 = *puVar3;
  *(undefined2 *)(uVar4 + 0x10) = 0xb;
  *(uint *)(uVar4 + 8) = uVar7;
  *(undefined2 *)(uVar4 + 0xe) = 1;
  *(ushort *)(uVar4 + 0xc) = uVar1;
  puVar3[1] = uVar4;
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
