// 功能：功能未能确认；可见对 CsrPmemFree、CsrMblkDestroy 的调用。
// 名称：CsrHciFreeUpstreamMessageContents
// 地址：0x2956c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciFreeUpstreamMessageContents(int param_1,undefined2 *param_2)

{
  if (param_1 != 0x600) {
    return;
  }
  switch(*param_2) {
  case 0x8007:
    CsrPmemFree(*(undefined4 *)(param_2 + 2));
    *(undefined4 *)(param_2 + 2) = 0;
    break;
  case 0x8008:
    CsrMblkDestroy(*(undefined4 *)(param_2 + 2));
    *(undefined4 *)(param_2 + 2) = 0;
    return;
  case 0x8009:
    CsrMblkDestroy(*(undefined4 *)(param_2 + 2));
    *(undefined4 *)(param_2 + 2) = 0;
    return;
  case 0x800a:
    CsrMblkDestroy(*(undefined4 *)(param_2 + 2));
    *(undefined4 *)(param_2 + 2) = 0;
    return;
  }
  return;
}
