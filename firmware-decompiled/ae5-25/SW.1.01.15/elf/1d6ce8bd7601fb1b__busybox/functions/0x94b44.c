// 功能：功能未能确认；可见返回表达式 uVar1 == 0。
// 名称：FUN_00094b44
// 地址：0x94b44
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_00094b44(uint param_1)

{
  uint uVar1;

  uVar1 = param_1 & 3;
  if (0x6d8 < param_1) {
    if ((uVar1 == 0) && (param_1 % 100 != 0)) {
      return true;
    }
    uVar1 = param_1 % 400;
  }
  return uVar1 == 0;
}
