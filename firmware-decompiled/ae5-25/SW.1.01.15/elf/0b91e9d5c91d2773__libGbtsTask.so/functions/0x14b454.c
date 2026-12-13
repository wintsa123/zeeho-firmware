// 功能：功能未能确认；可见对 CsrBtCmFreeUpstreamMessageContents、CsrBtHiddFreeDownstreamMessageContents 的调用。
// 名称：FUN_0014b454
// 地址：0x14b454
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0014b4a0) */

void FUN_0014b454(int param_1)

{
  if (param_1 == 0x104) {
    CsrBtCmFreeUpstreamMessageContents();
    return;
  }
  if (param_1 == 0x120) {
    CsrBtHiddFreeDownstreamMessageContents();
    return;
  }
  return;
}
