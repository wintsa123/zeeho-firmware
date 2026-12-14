// 功能：实现 returnAclConnectionFromIndex：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：returnAclConnectionFromIndex
// 地址：0x19ccb0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void returnAclConnectionFromIndex(int param_1,int param_2,int *param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  *param_3 = param_1 + param_2 * 0x7c + 0x1ac;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
