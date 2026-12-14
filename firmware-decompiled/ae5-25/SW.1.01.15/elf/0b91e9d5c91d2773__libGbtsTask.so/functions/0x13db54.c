// 功能：实现 CsrBtChdir：处理相关业务逻辑；调用 CsrDirChange、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtChdir
// 地址：0x13db54
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtChdir(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrDirChange();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(-(uint)(iVar2 != 0));
  }
  return;
}
