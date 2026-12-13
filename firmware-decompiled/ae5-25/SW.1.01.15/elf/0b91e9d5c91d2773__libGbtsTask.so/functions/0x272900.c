// 功能：功能未能确认；可见对 CID_FsmRun 的调用。
// 名称：CID_Timeout
// 地址：0x272900
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00272932) */

void CID_Timeout(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  CID_FsmRun(param_1,0xc,0);
  return;
}
