// 功能：功能未能确认；可见释放内存的操作。
// 名称：FUN_0015f858
// 地址：0x15f858
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015f858(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;

  *(byte *)(param_1 + 0x58) = (byte)param_3 | 0x80;
  iVar1 = __stack_chk_guard;
  if (((param_3 & 0xffffff7f) != 0x10) && (*(char *)(param_1 + 0xcf) != '\x01')) {
    if (*(char *)(param_1 + 0xcf) != -1) {
      *(undefined1 *)(param_1 + 0xcf) = 4;
    }
    *(undefined1 *)(param_1 + 0xd0) = 4;
  }
  CsrPmemFree(*(undefined4 *)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined2 *)(param_1 + 0x42) = 0;
  if (param_2 == 0x80) {
    FUN_0015a2bc(param_1,1,0);
  }
  else {
    FUN_0015a2bc(param_1,10,0);
    FUN_0015b4b8(param_1);
  }
  FUN_0015c830(param_1,0);
  iVar2 = __stack_chk_guard;
  if (*(char *)(param_1 + 0xc) == '\0') {
    if (iVar1 == __stack_chk_guard) {
      FUN_0015ed1c(param_1);
      return;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0xd) = 0;
    if (iVar1 == iVar2) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
