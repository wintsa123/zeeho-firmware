// 功能：功能未能确认。
// 名称：FUN_0009f082
// 地址：0x9f082
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_0009f082(uint param_1)

{
  if ((param_1 | 0x20) - 0x61 < 0x1a) {
    return true;
  }
  return param_1 - 0x30 < 10;
}
