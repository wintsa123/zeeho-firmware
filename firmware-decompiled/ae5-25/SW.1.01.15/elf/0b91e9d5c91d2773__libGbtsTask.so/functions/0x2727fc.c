// 功能：将调用转交给 CID_FsmRun。
// 名称：CID_DisconnectReq
// 地址：0x2727fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00272822) */

void CID_DisconnectReq(undefined4 param_1)

{
  CID_FsmRun(param_1,3,0);
  return;
}
