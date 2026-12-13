// 功能：功能未能确认；可见对 mmap、__errno_location 的调用。
// 名称：FUN_0001e7a8
// 地址：0x1e7a8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0001e7a8(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;

  iVar1 = __stack_chk_guard;
  puVar2 = mmap((void *)0x0,4,3,0x21,-1,0);
  goodocom_shared = puVar2;
  if (puVar2 == (undefined4 *)0xffffffff) {
    iVar3 = FUN_0001e62c();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      __android_log_print(4,&DAT_00088cf8,"Create goodocom_shm error : %s",pcVar5);
    }
    goodocom_shared = (undefined4 *)0x0;
  }
  else {
    *(undefined1 *)puVar2 = 0;
    *(undefined1 *)((int)puVar2 + 1) = 0;
    *(undefined1 *)((int)puVar2 + 2) = 0;
    *(undefined1 *)((int)puVar2 + 3) = 0;
    *goodocom_shared = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
