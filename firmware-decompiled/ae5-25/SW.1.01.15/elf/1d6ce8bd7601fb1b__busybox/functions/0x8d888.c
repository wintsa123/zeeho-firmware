// 功能：功能未能确认；检查条件 param_1 < 0xff。
// 名称：FUN_0008d888
// 地址：0x8d888
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_0008d888(uint param_1)

{
  if (param_1 < 0xff) {
    return 0x20 < (param_1 + 1 & 0x7f);
  }
  if (((param_1 < 0x2028) || (param_1 - 0x202a < 0xb7d6)) || (param_1 - 0xe000 < 0x1ff9)) {
    return true;
  }
  if (param_1 - 0xfffc < 0x100004) {
    return (~param_1 & 0xfffe) != 0;
  }
  return false;
}
