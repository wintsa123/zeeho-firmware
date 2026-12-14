// 功能：实现 CsrBtCmEirUpdateManufacturerDataReqSend：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtCmMsgTransport，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmEirUpdateManufacturerDataReqSend
// 地址：0x1ad2bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmEirUpdateManufacturerDataReqSend
               (undefined2 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc,param_2,&__DT_PLTGOT);
  *puVar3 = 0x3d;
  iVar2 = __stack_chk_guard;
  *(char *)(puVar3 + 3) = (char)param_3;
  if (param_3 == 0 || param_4 == 0) {
    *(undefined4 *)(puVar3 + 4) = 0;
    *(undefined1 *)(puVar3 + 3) = 0;
  }
  else {
    *(int *)(puVar3 + 4) = param_4;
  }
  puVar3[1] = param_1;
  puVar3[2] = (short)param_2;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmMsgTransport();
  return;
}
