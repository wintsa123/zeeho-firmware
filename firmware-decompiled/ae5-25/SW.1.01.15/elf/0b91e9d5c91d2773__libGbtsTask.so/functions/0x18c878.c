// 功能：实现 CsrBtSdSendSearchResultInd：查询、读取或获取所需数据；调用 CsrPmemAlloc、CsrBtSdUtilGetDeviceStatus、CsrBtSdUtilCombineTags、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdSendSearchResultInd
// 地址：0x18c878
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSendSearchResultInd(undefined4 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  char cVar4;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x20);
  *puVar2 = param_2;
  uVar3 = *(undefined4 *)(param_3 + 0xc);
  *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_3 + 8);
  *(undefined4 *)(puVar2 + 4) = uVar3;
  *(undefined4 *)(puVar2 + 6) = *(undefined4 *)(param_3 + 0x10);
  uVar3 = CsrBtSdUtilGetDeviceStatus(param_3);
  *(undefined4 *)(puVar2 + 0xe) = uVar3;
  cVar4 = *(char *)(param_3 + 0x14);
  if (cVar4 == -0x80) {
    cVar4 = *(char *)(param_3 + 0xb0);
  }
  *(char *)(puVar2 + 8) = cVar4;
  CsrBtSdUtilCombineTags(param_3,puVar2 + 10,puVar2 + 0xc);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x11e,puVar2);
  return;
}
