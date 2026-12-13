// 功能：功能未能确认；可见对 access、mkdir 的调用。
// 名称：FUN_0001fd18
// 地址：0x1fd18
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0001fd18(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  pcVar2 = &DAT_000bbc0c;
  if (DAT_000bbc0c == '\0') {
    iVar3 = access("/tmp/sp/media/flash/nvm/",0);
    if (iVar3 == 0) {
      pcVar2 = "/tmp/sp/media/flash/nvm/";
    }
    else {
      mkdir("/tmp/sp/media/flash/nvm/",0x1ff);
      pcVar2 = "/tmp/sp/media/flash/nvm/";
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pcVar2);
  }
  return;
}
