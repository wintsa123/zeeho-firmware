// 功能：功能未能确认；可见对 access 的调用。
// 名称：file_esxit
// 地址：0x1797c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* file_esxit(char*) */

void file_esxit(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  if (param_1 == (char *)0x0) {
    uVar3 = 0;
  }
  else {
    iVar2 = access(param_1,1);
    uVar3 = 0;
    if (iVar2 != -1) {
      uVar3 = 1;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
