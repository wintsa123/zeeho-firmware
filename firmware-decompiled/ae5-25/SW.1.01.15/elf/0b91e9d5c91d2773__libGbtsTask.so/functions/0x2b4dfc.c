// 功能：实现 CsrMblkDestruct：处理相关业务逻辑；调用 CsrPmemFree、__stack_chk_fail，操作全局量 LAB_002b4e42，根据条件分支处理，读写参数对象字段。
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
