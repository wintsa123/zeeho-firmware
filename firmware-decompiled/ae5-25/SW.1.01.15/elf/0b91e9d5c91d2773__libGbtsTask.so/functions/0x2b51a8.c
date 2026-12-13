// 功能：将 param_2 写入 param_1 偏移 8 处的字段。
// 名称：CsrMblkSetDestructor
// 地址：0x2b51a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b51c8) */

void CsrMblkSetDestructor(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}
