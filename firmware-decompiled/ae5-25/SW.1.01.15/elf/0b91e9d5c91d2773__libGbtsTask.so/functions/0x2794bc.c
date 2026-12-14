// 功能：实现 att_attr_next：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：att_attr_next
// 地址：0x2794bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_attr_next(undefined4 param_1,int param_2,short *param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_3 != (short *)0x0) {
    if (*(short **)(param_2 + 0x20) == (short *)0x0) {
      *param_3 = *param_3 + 1;
    }
    else {
      *param_3 = **(short **)(param_2 + 0x20);
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
