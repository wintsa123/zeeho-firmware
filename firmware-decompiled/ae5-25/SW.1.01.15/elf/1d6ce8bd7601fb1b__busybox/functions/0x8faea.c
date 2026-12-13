// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0008faea
// 地址：0x8faea
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008faea(uint param_1)

{
  int iVar1;

  param_1 = param_1 & 0x3f;
  if (param_1 == 0) {
    return 0x2e;
  }
  if (param_1 == 1) {
    return 0x2f;
  }
  if (param_1 < 0xc) {
    return param_1 + 0x2e;
  }
  if (param_1 < 0x26) {
    iVar1 = param_1 + 0x35;
  }
  else {
    iVar1 = param_1 + 0x3b;
  }
  return iVar1;
}
