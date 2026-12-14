// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrCmnListSearch、CsrBtGattQueueRestoreHandler、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002d54d0
// 地址：0x2d54d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d54d0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_1c [2];
  int local_14;

  local_14 = __stack_chk_guard;
  local_1c[0] = param_2;
  uVar1 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattQueueFindBtConnId,local_1c);
  CsrBtGattQueueRestoreHandler(param_1,uVar1);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
