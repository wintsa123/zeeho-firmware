// 功能：功能未能确认；可见对 get_unused_fd_flags、eventfd_file_create_part_0 的调用。
// 名称：sys_eventfd2
// 地址：0xc04bca68
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sys_eventfd2(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = get_unused_fd_flags(param_2 & 0x80800);
  if (-1 < (int)uVar1) {
    uVar2 = 0xffffffea;
    if (((param_2 & 0xfff7f7fe) == 0) &&
       (uVar2 = eventfd_file_create_part_0(param_1,param_2), uVar2 < 0xfffff001)) {
      fd_install(uVar1);
    }
    else {
      put_unused_fd(uVar1);
      uVar1 = uVar2;
    }
  }
  return uVar1;
}
