// 功能：实现 CsrBtHfLpStop：清理、释放相关资源或注销对象；调用 CsrSchedTimerCancel、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfLpStop
// 地址：0x179aa8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfLpStop(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_1a [2];
  undefined1 auStack_18 [4];
  int local_14;

  iVar2 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  local_14 = __stack_chk_guard;
  if (*(int *)(iVar2 + 0xc0) != 0) {
    CsrSchedTimerCancel(*(int *)(iVar2 + 0xc0),auStack_1a,auStack_18);
    *(undefined4 *)(iVar2 + 0xc0) = 0;
  }
  iVar1 = __stack_chk_guard;
  *(undefined1 *)(iVar2 + 0xc4) = 2;
  if (local_14 != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
