// 功能：实现 CsrBtFseek：处理相关业务逻辑；调用 CsrFileSeek、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtFseek
// 地址：0x13d8bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtFseek(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrFileSeek();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(-(uint)(iVar2 != 0));
  }
  return;
}
