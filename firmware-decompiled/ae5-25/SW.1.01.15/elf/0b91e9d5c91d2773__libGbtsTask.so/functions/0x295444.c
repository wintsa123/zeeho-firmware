// 功能：实现 CsrHciPrivateFreeUpstreamMessageContents：输出日志或调试信息；调用 CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：CsrHciPrivateFreeUpstreamMessageContents
// 地址：0x295444
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciPrivateFreeUpstreamMessageContents(int param_1,short *param_2)

{
  if ((param_1 == 0x600) && (*param_2 == -0x7ff5)) {
    CsrPmemFree(*(undefined4 *)(param_2 + 2));
    param_2[2] = 0;
    param_2[3] = 0;
    return;
  }
  return;
}
