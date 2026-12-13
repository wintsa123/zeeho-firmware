// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x23b4 处的操作。
// 名称：SOBJ_Reset_ReadFailInfo
// 地址：0x1dad0
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_Reset_ReadFailInfo(int param_1)

{
  if (param_1 == 0) {
    return 0xfffffffa;
  }
  *(undefined4 *)(param_1 + 0x23b4) = 0;
  *(undefined4 *)(param_1 + 0x23b8) = 0;
  return 0;
}
