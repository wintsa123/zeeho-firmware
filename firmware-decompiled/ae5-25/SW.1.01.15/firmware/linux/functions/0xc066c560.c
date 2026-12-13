// 功能：功能未能确认；可见对 tcp_conn_request、HintPreloadData 的调用。
// 名称：tcp_v4_conn_request
// 地址：0xc066c560
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp_v4_conn_request(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;

  if ((*(uint *)((*(uint *)(param_2 + 0x48) & 0xfffffffe) + 0x58) & 0x30000000) == 0) {
    uVar2 = tcp_conn_request(&DAT_c0802d10,&DAT_c06f9938,param_1,param_2);
    return uVar2;
  }
  piVar3 = (int *)(param_1 + 0xa8);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  iRam00000054 = iRam00000054 + 1;
  return 0;
}
