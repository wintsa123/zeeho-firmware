// 功能：功能未能确认；可见对 __android_log_print、read_autoconnect 的调用。
// 名称：FUN_00022804
// 地址：0x22804
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00022804(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_0001e62c();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc_app","%s","BTConfInit");
  }
  FUN_0003d680(0x104);
  autoconnect = FUN_0001fb9c();
  autoAnswer = FUN_0001fbd8();
  read_autoconnect(&autoconnect);
  read_autoanswer(&autoAnswer);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_000374fc(0);
  return;
}
