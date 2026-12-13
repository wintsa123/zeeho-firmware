// 功能：功能未能确认；可见将 param_1 写入 DAT_00485c30 的操作。
// 名称：CsrArgSearchInit
// 地址：0x2b7c2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b7c50) */

void CsrArgSearchInit(undefined4 param_1,undefined4 param_2)

{
  DAT_00485c30 = param_1;
  DAT_00485c34 = param_2;
  return;
}
