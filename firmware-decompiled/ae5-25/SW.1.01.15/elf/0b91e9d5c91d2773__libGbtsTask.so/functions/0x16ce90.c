// 功能：实现 CsrBtAvrcpSdpSearchCancel：查询、读取或获取所需数据；调用 block、CsrBtUtilSdcSearchCancel，读写参数对象字段。
// 名称：CsrBtAvrcpSdpSearchCancel
// 地址：0x16ce90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0016cec0) */

void CsrBtAvrcpSdpSearchCancel(int param_1)

{
  *(undefined1 *)(param_1 + 0x60) = 2;
  CsrBtUtilSdcSearchCancel
            (*(int *)(param_1 + 0xe0),*(undefined4 *)(*(int *)(param_1 + 0xe0) + 0x24));
  return;
}
