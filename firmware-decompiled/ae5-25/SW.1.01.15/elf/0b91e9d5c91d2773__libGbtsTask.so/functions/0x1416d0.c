// 功能：实现 get_file_szie：查询、读取或获取所需数据；调用 __xstat、__stack_chk_fail，根据条件分支处理。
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
