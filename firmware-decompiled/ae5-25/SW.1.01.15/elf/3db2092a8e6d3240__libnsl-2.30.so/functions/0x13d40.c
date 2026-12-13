// 功能：功能未能确认；可见调用方 yp_match。
// 名称：FUN_00013d40
// 地址：0x13d40
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

int FUN_00013d40(void)

{
  int iVar1;
  int *in_stack_00000004;

  iVar1 = FUN_00013ba4();
  if (iVar1 == 0) {
    if (*in_stack_00000004 + 8U < 0xb) {
      iVar1 = (int)(char)(&DAT_0001a480)[*in_stack_00000004];
    }
    else {
      iVar1 = 6;
    }
  }
  return iVar1;
}
