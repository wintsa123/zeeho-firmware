// 功能：实现 CsrFileTell：处理相关业务逻辑；调用 lseek、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrFileTell
// 地址：0x292338
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrFileTell(int *param_1,__off_t *param_2)

{
  int iVar1;
  int iVar2;
  __off_t _Var3;

  iVar1 = __stack_chk_guard;
  _Var3 = lseek(*param_1,0,1);
  iVar2 = __stack_chk_guard;
  *param_2 = _Var3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
