// 功能：实现 scAppSaveState：设置、写入或发送数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：scAppSaveState
// 地址：0x13f690
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void scAppSaveState(undefined1 *param_1,undefined1 *param_2,undefined1 param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  *param_1 = *param_2;
  *param_2 = param_3;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
