// 功能：功能未能确认；可见对 is_log_enable、__android_log_print 的调用。
// 名称：__soLoad
// 地址：0x16020
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* __soLoad() */

void processEntry __soLoad(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
    __android_log_print(6,"goc-ipc","::::start gocsdk build_info:%s %s\t\n","Jan  6 2026","15:18:41"
                       );
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
