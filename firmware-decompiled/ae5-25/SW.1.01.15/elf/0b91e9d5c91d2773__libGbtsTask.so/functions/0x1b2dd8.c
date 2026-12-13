// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 1 处的操作。
// 名称：CsrBtCmReturnConnIdServerStruct
// 地址：0x1b2dd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001b2df8) */

void CsrBtCmReturnConnIdServerStruct(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + 1) = param_3;
  *param_1 = param_2;
  return;
}
