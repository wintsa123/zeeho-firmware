// 功能：实现 CsrBccmdReadReqSend：查询、读取或获取所需数据；调用 CsrBccmdBccmdCommandBuild、CsrBccmdReq_struct、CsrSchedMessagePut。
// 名称：CsrBccmdReadReqSend
// 地址：0x296f4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBccmdReadReqSend(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 in_stack_00000000;
  undefined2 *puVar2;
  undefined2 local_12 [3];

  puVar2 = local_12;
  uVar1 = CsrBccmdBccmdCommandBuild(0);
  uVar1 = CsrBccmdReq_struct(param_1,local_12[0],uVar1);
  CsrSchedMessagePut(CSR_BCCMD_IFACEQUEUE,0x601,uVar1,&CSR_BCCMD_IFACEQUEUE,in_stack_00000000,puVar2
                    );
  return;
}
