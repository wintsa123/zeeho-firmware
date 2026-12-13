// 功能：功能未能确认；可见对 __fget、get_unused_fd_flags 的调用。
// 名称：sys_dup
// 地址：0xc04a4c18
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_dup(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_10;

  uStack_10 = param_4;
  iVar1 = __fget(param_1,0);
  if (iVar1 == 0) {
    iVar2 = -9;
  }
  else {
    iVar2 = get_unused_fd_flags(0);
    if (iVar2 < 0) {
      fput(iVar1);
      return iVar2;
    }
    __fd_install(*(undefined4 *)(*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 0x330),iVar2,
                 iVar1);
  }
  return iVar2;
}
