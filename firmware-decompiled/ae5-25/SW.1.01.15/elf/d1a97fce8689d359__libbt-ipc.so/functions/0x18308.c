// 功能：功能未能确认；可见对 __xstat 的调用。
// 名称：get_file_size
// 地址：0x18308
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* get_file_size(char const*) */

void get_file_size(char *param_1)

{
  int iVar1;
  stat sStack_70;
  int local_14;

  local_14 = __stack_chk_guard;
  iVar1 = __xstat(3,param_1,&sStack_70);
  if (iVar1 < 0) {
    sStack_70.st_size = 0;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(sStack_70.st_size);
  }
  return;
}
