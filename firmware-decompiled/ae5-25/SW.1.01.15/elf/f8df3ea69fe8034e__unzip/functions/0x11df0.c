// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00011df0
// 地址：0x11df0
// 组件：unzip
// 反编译器：Ghidra 12.2

int FUN_00011df0(int *param_1)

{
  int iVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return 0;
  }
  iVar1 = 0;
  do {
    param_1 = param_1 + 1;
    iVar1 = iVar1 + 1;
  } while (*param_1 != 0);
  return iVar1;
}
