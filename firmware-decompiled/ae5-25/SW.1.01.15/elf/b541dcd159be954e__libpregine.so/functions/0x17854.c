// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// 名称：STRM_BUF_Reset
// 地址：0x17854
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 STRM_BUF_Reset(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    return 1;
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  return 1;
}
