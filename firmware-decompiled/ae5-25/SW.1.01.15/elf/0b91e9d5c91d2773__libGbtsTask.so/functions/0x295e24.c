// 功能：实现 CsrHciFreeDownstreamMessageContents：输出日志或调试信息；调用 CsrPmemFree、CsrMblkDestroy，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrHciFreeDownstreamMessageContents
// 地址：0x295e24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciFreeDownstreamMessageContents(int param_1,undefined2 *param_2)

{
  if (param_1 != 0x600) {
    return;
  }
  switch(*param_2) {
  case 7:
    CsrPmemFree(*(undefined4 *)(param_2 + 2));
    *(undefined4 *)(param_2 + 2) = 0;
    return;
  case 8:
    CsrMblkDestroy(*(undefined4 *)(param_2 + 2));
    *(undefined4 *)(param_2 + 2) = 0;
    return;
  case 9:
    CsrMblkDestroy(*(undefined4 *)(param_2 + 2));
    *(undefined4 *)(param_2 + 2) = 0;
    return;
  case 10:
    CsrMblkDestroy(*(undefined4 *)(param_2 + 2));
    *(undefined4 *)(param_2 + 2) = 0;
    return;
  case 0xb:
    CsrMblkDestroy(*(undefined4 *)(param_2 + 4));
    *(undefined4 *)(param_2 + 4) = 0;
  }
  return;
}
