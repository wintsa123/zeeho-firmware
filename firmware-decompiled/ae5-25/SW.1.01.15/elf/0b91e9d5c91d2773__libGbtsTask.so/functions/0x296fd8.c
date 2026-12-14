// 功能：实现 CsrBccmdWritePsValueReqSend：设置、写入或发送数据；调用 CsrBccmdPsKeyCommandBuild、CsrBccmdReq_struct、CsrSchedMessagePut。
// 名称：CsrBccmdWritePsValueReqSend
// 地址：0x296fd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBccmdWritePsValueReqSend(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  ushort in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined2 *puVar3;
  undefined2 local_12 [3];

  puVar3 = local_12;
  uVar1 = (uint)in_stack_00000000;
  uVar2 = CsrBccmdPsKeyCommandBuild(2);
  uVar2 = CsrBccmdReq_struct(param_1,local_12[0],uVar2);
  CsrSchedMessagePut(CSR_BCCMD_IFACEQUEUE,0x601,uVar2,&CSR_BCCMD_IFACEQUEUE,uVar1,in_stack_00000004,
                     puVar3);
  return;
}
