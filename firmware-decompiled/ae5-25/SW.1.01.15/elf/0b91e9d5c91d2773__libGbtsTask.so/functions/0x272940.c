// 功能：将调用转交给 CID_FsmRun。
// 名称：CID_InvalidCid
// 地址：0x272940
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00272966) */

void CID_InvalidCid(undefined4 param_1)

{
  CID_FsmRun(param_1,0xd,0);
  return;
}
