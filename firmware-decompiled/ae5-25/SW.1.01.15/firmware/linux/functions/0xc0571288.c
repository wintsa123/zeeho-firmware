// 功能：将 param_2 写入 param_1 偏移 0xc0 处的字段。
// 名称：gckKERNEL_SetTimeOut
// 地址：0xc0571288
// 组件：Linux
// 反编译器：Ghidra 12.2

void gckKERNEL_SetTimeOut(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc0) = param_2;
  return;
}
