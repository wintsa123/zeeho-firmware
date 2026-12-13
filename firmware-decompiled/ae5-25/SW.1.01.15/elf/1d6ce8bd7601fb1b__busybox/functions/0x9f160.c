// 功能：功能未能确认。
// 名称：FUN_0009f160
// 地址：0x9f160
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009f160(uint param_1)

{
  if (param_1 - 0x41 < 0x1a) {
    param_1 = param_1 | 0x20;
  }
  return param_1;
}
