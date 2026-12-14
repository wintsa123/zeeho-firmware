// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrUtf8StrNCpyZero、handleGapSspNotificationInd、__stack_chk_fail、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00131d50
// 地址：0x131d50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00131d50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6,undefined4 param_7,undefined4 param_8,
                 undefined1 param_9)

{
  int iVar1;

  *(undefined4 *)(param_1 + 0x38) = param_3;
  *(undefined4 *)(param_1 + 0x3c) = param_4;
  iVar1 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 0x40) = param_9;
  *(undefined4 *)(param_1 + 0x44) = param_8;
  CsrUtf8StrNCpyZero(param_1 + 4,param_5,0x33);
  handleGapSspNotificationInd(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_5);
  return;
}
