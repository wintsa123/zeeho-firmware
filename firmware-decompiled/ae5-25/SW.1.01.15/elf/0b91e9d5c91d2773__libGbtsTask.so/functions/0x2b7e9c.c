// 功能：实现 profile_set_driver_path：设置、写入或发送数据；调用 strcpy、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "%s set path:%s"，并访问全局量 DAT_00485c38，根据条件分支处理。
// 名称：profile_set_driver_path
// 地址：0x2b7e9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void profile_set_driver_path(char *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    strcpy(&DAT_00485c38,param_1);
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s set path:%s","profile_set_driver_path",param_1);
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
