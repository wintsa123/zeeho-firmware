// 功能：实现 CsrBtScCancelUiS：处理相关业务逻辑；调用 CsrBtScLeReadRemoteNameCancel、__stack_chk_fail，操作全局量 LAB_0018aee6，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScCancelUiS
// 地址：0x18aec8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScCancelUiS(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x142) != '\x01') {
    if (*(char *)(param_1 + 0x142) != '\x02') goto LAB_0018aee6;
    CsrBtScLeReadRemoteNameCancel();
  }
  *(undefined1 *)(param_1 + 0x142) = 4;
LAB_0018aee6:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
