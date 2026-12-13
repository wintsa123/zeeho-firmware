// 功能：功能未能确认。
// 名称：FUN_0009670e
// 地址：0x9670e
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009670e(uint param_1,uint param_2)

{
  if ((uint)(0x7fffffff / (ulonglong)param_1) < param_2) {
    param_1 = (param_2 >> 10) * param_1;
  }
  else {
    param_1 = param_2 * param_1 >> 10;
  }
  return param_1;
}
