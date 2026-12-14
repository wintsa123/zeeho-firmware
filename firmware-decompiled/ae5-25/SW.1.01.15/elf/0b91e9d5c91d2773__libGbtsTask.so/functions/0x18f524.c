// 功能：实现 CsrBtSdReadDiServiceRecordV13：查询、读取或获取所需数据；调用 CsrBtUtilSdrCreateServiceHandleEntryFromUuid32、CsrBtUtilSdrCreateAndInsertAttribute、CsrPmemAlloc、CsrSchedMessagePut、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdReadDiServiceRecordV13
// 地址：0x18f524
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdReadDiServiceRecordV13(undefined2 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined2 local_26;
  int local_24;

  local_24 = __stack_chk_guard;
  puVar1 = (undefined4 *)CsrBtUtilSdrCreateServiceHandleEntryFromUuid32(0,0x1200,&local_26);
  CsrBtUtilSdrCreateAndInsertAttribute(puVar1,local_26,0x200,0,0);
  CsrBtUtilSdrCreateAndInsertAttribute(puVar1,local_26,0x201,0,0);
  CsrBtUtilSdrCreateAndInsertAttribute(puVar1,local_26,0x202,0,0);
  CsrBtUtilSdrCreateAndInsertAttribute(puVar1,local_26,0x203,0,0);
  CsrBtUtilSdrCreateAndInsertAttribute(puVar1,local_26,0x204,0,0);
  CsrBtUtilSdrCreateAndInsertAttribute(puVar1,local_26,0x205,0,0);
  CsrBtUtilSdrCreateAndInsertAttribute(puVar1,local_26,0x101,0,0);
  CsrBtUtilSdrCreateAndInsertAttribute(puVar1,local_26,0xb,0,0);
  CsrBtUtilSdrCreateAndInsertAttribute(puVar1,local_26,10,0,0);
  puVar2 = (undefined2 *)CsrPmemAlloc(0x18);
  *puVar2 = 8;
  puVar2[1] = param_1;
  *(undefined4 *)(puVar2 + 2) = param_2;
  *(undefined4 *)(puVar2 + 4) = param_3;
  uVar3 = *puVar1;
  puVar2[8] = *(undefined2 *)(puVar1 + 1);
  *(undefined4 *)(puVar2 + 10) = uVar3;
  *(undefined4 *)(puVar2 + 6) = 0;
  CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar2);
  CsrPmemFree(puVar1);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
