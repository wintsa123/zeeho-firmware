// 功能：要求第二个参数为 2，标志 0x2000087a 置位时还要求第一个参数为 1。
// 名称：FUN_08014924
// 地址：0x8014924
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08014924(int param_1,int param_2)

{
  if (param_2 != 2) {
    return false;
  }
  if (DAT_2000087a == '\0') {
    return true;
  }
  return param_1 == 1;
}
