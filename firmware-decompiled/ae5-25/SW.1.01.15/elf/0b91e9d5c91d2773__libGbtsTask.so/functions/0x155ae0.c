// 功能：实现 CsrBtMapcPushMessageResHandler：输出日志或调试信息；调用 ObexUtilPutContinueRequestEx、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtMapcPushMessageResHandler
// 地址：0x155ae0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcPushMessageResHandler(int param_1,int param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  ObexUtilPutContinueRequestEx
            (*(undefined4 *)(param_1 + 0x28),*(undefined1 *)(param_2 + 2),param_2 + 4,
             *(undefined2 *)(param_2 + 8),1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
