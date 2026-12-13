// 功能：功能未能确认；可见对 STRM_BUF_RWptr_Init 的调用。
// 名称：SOBJ_STRM_BUF_RWptr_Init
// 地址：0x1dbc4
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_STRM_BUF_RWptr_Init(int param_1)

{
  if (param_1 == 0) {
    return 0xfffffffa;
  }
  STRM_BUF_RWptr_Init(*(undefined4 *)(param_1 + 0x30));
  return 0;
}
