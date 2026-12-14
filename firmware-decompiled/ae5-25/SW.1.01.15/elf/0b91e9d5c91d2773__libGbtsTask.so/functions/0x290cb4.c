// 功能：实现 CsrPmemInit：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail、signal，使用字符串 " xxxxxxxx not have mem check func xxxxxxxxxx…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrPmemInit
// 地址：0x290cb4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrPmemInit(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
    __android_log_print(6,&DAT_002fd634,"\n\nxxxxxxxx not have mem check func xxxxxxxxxx\n\n");
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  signal(0xc,(__sighandler_t)&UNK_00290a9d);
  return;
}
