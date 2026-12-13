// 功能：功能未能确认；可见对 __android_log_print、exit 的调用。
// 名称：FUN_0001e97c
// 地址：0x1e97c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0001e97c(void)

{
  int iVar1;

  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_00088cf8,"get SIGSTOP\n");
  }
  FUN_00036cb8();
                    /* WARNING: Subroutine does not return */
  exit(1);
}
