// 功能：功能未能确认；检查 param_1 与掩码 1 按位与的结果是否为零。
// 名称：FUN_4187873c
// 地址：0x4187873c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4187873c(uint param_1,int param_2)

{
  uint uVar1;

  if ((param_2 != 1) || (-1 < (int)(param_1 << 0x1b))) {
    return param_1 & 0xffffffef;
  }
  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 2;
  }
  return uVar1 | (param_1 & 3) >> 1 | param_1 & 0xffffffec;
}
