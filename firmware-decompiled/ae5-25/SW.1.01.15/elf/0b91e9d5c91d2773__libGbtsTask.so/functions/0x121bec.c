// 功能：查找 FirstActiveConnection。
// 名称：findFirstActiveConnection
// 地址：0x121bec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void findFirstActiveConnection(int param_1)

{
  int iVar1;
  undefined1 uVar2;

  uVar2 = 0;
  *(undefined1 *)(param_1 + 0xb16) = 0;
  iVar1 = __stack_chk_guard;
  if ((*(char *)(param_1 + 5) != '\x01') && (uVar2 = 1, *(char *)(param_1 + 0x3b5) != '\x01')) {
    if (*(char *)(param_1 + 0x765) != '\x01') goto LAB_00121c18;
    uVar2 = 2;
  }
  *(undefined1 *)(param_1 + 0xb16) = uVar2;
LAB_00121c18:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
