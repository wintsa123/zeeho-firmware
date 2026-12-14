// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBtObexGetSingleResponseModeParameter、__stack_chk_fail，根据条件分支处理。
// 名称：FUN_0015b568
// 地址：0x15b568
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015b568(int param_1)

{
  bool bVar1;
  int iVar2;
  char local_d;
  int local_c;

  local_c = __stack_chk_guard;
  if ((param_1 == 0) ||
     (iVar2 = CsrBtObexGetSingleResponseModeParameter(2,param_1,&local_d), iVar2 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = local_d == '\x01';
  }
  if (local_c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar1);
  }
  return;
}
