// 功能：功能未能确认；可见对 CID_FsmRun 的调用。
// 名称：CID_ConfigTimeout
// 地址：0x2721c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002721ee) */

void CID_ConfigTimeout(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x1c) = 0;
  CID_FsmRun(param_2,0x17);
  return;
}
