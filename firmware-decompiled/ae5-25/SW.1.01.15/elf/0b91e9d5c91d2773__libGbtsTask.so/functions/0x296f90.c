// 功能：实现 CsrBccmdReadPsValueReqSend：查询、读取或获取所需数据；调用 CsrBccmdPsKeyCommandBuild、CsrBccmdReq_struct、CsrSchedMessagePut。
// 名称：CsrBccmdReadPsValueReqSend
// 地址：0x296f90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBccmdReadPsValueReqSend(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  ushort in_stack_00000000;
  undefined4 uVar3;
  undefined2 *puVar4;
  undefined2 local_12;

  puVar4 = &local_12;
  uVar3 = 0;
  uVar2 = (uint)in_stack_00000000;
  uVar1 = CsrBccmdPsKeyCommandBuild();
  uVar1 = CsrBccmdReq_struct(param_1,local_12,uVar1);
  CsrSchedMessagePut(CSR_BCCMD_IFACEQUEUE,0x601,uVar1,&CSR_BCCMD_IFACEQUEUE,uVar2,uVar3,puVar4);
  return;
}
