// 功能：将调用转交给 CID_FsmRun。
// 名称：CID_AclReady
// 地址：0x26eacc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0026eaf2) */

void CID_AclReady(undefined4 param_1)

{
  CID_FsmRun(param_1,1,0);
  return;
}
