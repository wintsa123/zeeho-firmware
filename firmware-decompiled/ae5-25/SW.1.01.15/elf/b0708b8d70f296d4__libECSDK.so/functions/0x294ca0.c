// 功能：功能未能确认。
// 名称：__cxa_current_exception_type
// 地址：0x294ca0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int __cxa_current_exception_type(void)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__cxa_get_globals();
  piVar1 = (int *)*piVar1;
  iVar2 = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = *piVar1, *(char *)((int)piVar1 + 0x27) == '\x01')) {
    iVar2 = *(int *)(iVar2 + -0x78);
  }
  return iVar2;
}
