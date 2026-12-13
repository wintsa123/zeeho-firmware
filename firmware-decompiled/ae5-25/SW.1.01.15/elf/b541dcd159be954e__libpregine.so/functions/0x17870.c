// 功能：功能未能确认；可见对 STRM_BUF_Reset 的调用。
// 名称：STRM_BUF_RWptr_Init
// 地址：0x17870
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 STRM_BUF_RWptr_Init(int param_1,int param_2)

{
  if (param_2 == 0) {
    return 1;
  }
  *(int *)(param_1 + 4) = param_2;
  STRM_BUF_Reset();
  return 1;
}
