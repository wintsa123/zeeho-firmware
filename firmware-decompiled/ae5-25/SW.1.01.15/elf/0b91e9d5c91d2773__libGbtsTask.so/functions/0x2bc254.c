// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002bc254
// 地址：0x2bc254
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002bc254(int *param_1)

{
  int iVar1;
  size_t sVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = 0;
  if (param_1 != (int *)0x0) {
    if (*param_1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_1[2];
      sVar2 = strlen((char *)(*param_1 + iVar3));
      iVar3 = sVar2 + iVar3;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}
