// 功能：实现 CsrBtSetEndOfFile：设置、写入或发送数据；调用 CsrFileSetEndOfFile、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtSetEndOfFile
// 地址：0x13d924
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSetEndOfFile(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrFileSetEndOfFile();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 == 0);
  }
  return;
}
