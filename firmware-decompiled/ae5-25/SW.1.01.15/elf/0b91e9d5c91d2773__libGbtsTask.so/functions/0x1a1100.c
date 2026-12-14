// 功能：实现 CsrBtCmDmSmClearRebondData：清理、释放相关资源或注销对象；调用 block、CsrBtBdAddrZero，读写参数对象字段。
// 名称：CsrBtCmDmSmClearRebondData
// 地址：0x1a1100
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001a1130) */

void CsrBtCmDmSmClearRebondData(int param_1)

{
  *(undefined1 *)(param_1 + 0xf4) = 0xfe;
  *(undefined1 *)(param_1 + 0x106) = 0;
  CsrBtBdAddrZero(param_1 + 0xf8);
  return;
}
