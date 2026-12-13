// 功能：将调用转交给 CID_FsmRun。
// 名称：CID_MapFixedCidReq
// 地址：0x275030
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00275056) */

void CID_MapFixedCidReq(undefined4 param_1)

{
  CID_FsmRun(param_1,0x1c,0);
  return;
}
