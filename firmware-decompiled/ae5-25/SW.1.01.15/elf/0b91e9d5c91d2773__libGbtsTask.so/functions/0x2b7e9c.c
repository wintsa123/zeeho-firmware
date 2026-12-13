// 功能：功能未能确认；可见对 strcpy、__android_log_print 的调用。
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
