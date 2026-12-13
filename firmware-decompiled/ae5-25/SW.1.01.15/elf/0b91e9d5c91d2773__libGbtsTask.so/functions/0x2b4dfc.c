// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrMblkDestruct
// 地址：0x2b4dfc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMblkDestruct(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 != 0) {
    (*(code *)**(undefined4 **)(param_1 + 4))();
    if (*(code **)(param_1 + 8) != (code *)0x0) {
      (**(code **)(param_1 + 8))(param_1);
    }
    if (*(char *)(param_1 + 0xc) == '\0') {
      if (iVar1 == __stack_chk_guard) {
        CsrPmemFree(param_1);
        return;
      }
      goto LAB_002b4e42;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_002b4e42:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
