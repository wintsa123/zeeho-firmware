// 功能：实现 CsrAmFreeDownstreamMessageContents：输出日志或调试信息；调用 CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：CsrAmFreeDownstreamMessageContents
// 地址：0x29844c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmFreeDownstreamMessageContents(int param_1,short *param_2)

{
  short sVar1;

  if (param_1 == 0x60c) {
    sVar1 = *param_2;
    if (sVar1 == 2) {
      CsrPmemFree(*(undefined4 *)(param_2 + 6));
      param_2[6] = 0;
      param_2[7] = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 10));
      param_2[10] = 0;
      param_2[0xb] = 0;
    }
    else {
      if (sVar1 == 4) {
        CsrPmemFree(*(undefined4 *)(param_2 + 6));
        param_2[6] = 0;
        param_2[7] = 0;
        return;
      }
      if (sVar1 == 1) {
        CsrPmemFree(*(undefined4 *)(param_2 + 6));
        param_2[6] = 0;
        param_2[7] = 0;
        CsrPmemFree(*(undefined4 *)(param_2 + 0xc));
        param_2[0xc] = 0;
        param_2[0xd] = 0;
        CsrPmemFree(*(undefined4 *)(param_2 + 0x10));
        param_2[0x10] = 0;
        param_2[0x11] = 0;
        CsrPmemFree(*(undefined4 *)(param_2 + 0x14));
        param_2[0x14] = 0;
        param_2[0x15] = 0;
        return;
      }
    }
  }
  return;
}
