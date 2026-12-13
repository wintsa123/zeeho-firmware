// 功能：将 param_5 写入 *param_3。
// 名称：CsrAmChangeState
// 地址：0x297c00
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmChangeState(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                     undefined4 param_5)

{
  *param_3 = param_5;
  return;
}
