// 功能：将 param_1 写入 DAT_00485c28。
// 名称：CsrSchedRegisterExternalSend
// 地址：0x29b3d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029b3fc) */

void CsrSchedRegisterExternalSend(undefined4 param_1)

{
  DAT_00485c28 = param_1;
  return;
}
