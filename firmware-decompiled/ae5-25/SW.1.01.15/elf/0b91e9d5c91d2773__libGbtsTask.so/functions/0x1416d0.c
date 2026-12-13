// 功能：功能未能确认；可见对 __xstat 的调用。
// 名称：get_file_szie
// 地址：0x1416d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void get_file_szie(char *param_1)

{
  int iVar1;
  stat sStack_68;
  int local_c;

  local_c = __stack_chk_guard;
  iVar1 = __xstat(3,param_1,&sStack_68);
  if (iVar1 < 0) {
    sStack_68.st_size = 0;
  }
  if (local_c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(sStack_68.st_size);
  }
  return;
}
