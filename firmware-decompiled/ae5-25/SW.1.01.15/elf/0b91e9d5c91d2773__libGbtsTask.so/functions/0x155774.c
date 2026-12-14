// 功能：实现 CsrBtMapcGetMessageListingResHandler：输出日志或调试信息；调用 __stack_chk_fail、ObexUtilGetContinueRequest，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtMapcGetMessageListingResHandler
// 地址：0x155774
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcGetMessageListingResHandler(int param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_2 + 2) == '\0') {
    uVar2 = 0xff;
  }
  else {
    uVar2 = 1;
  }
  *(undefined1 *)(param_1 + 0x5a) = uVar2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  ObexUtilGetContinueRequest(*(undefined4 *)(param_1 + 0x28));
  return;
}
