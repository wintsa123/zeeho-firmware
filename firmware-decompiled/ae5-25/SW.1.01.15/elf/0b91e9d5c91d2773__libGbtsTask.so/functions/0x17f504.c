// 功能：实现 CsrSppConnectStream：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、CsrAmAudioPathConnectReq_struct、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理。
// 名称：CsrSppConnectStream
// 地址：0x17f504
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSppConnectStream(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(6);
  puVar2[2] = param_3;
  *puVar2 = 1;
  puVar2[1] = 0;
  uVar3 = CsrAmAudioPathConnectReq_struct
                    (CSR_BT_SPP_IFACEQUEUE,1,param_3,0,0,0,0,1,puVar2,0,0,param_2,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_AM_IFACEQUEUE,0x60c,uVar3);
  return;
}
