// 功能：实现 CsrBtMkDir：处理相关业务逻辑；调用 CsrDirMake、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtMkDir
// 地址：0x13db88
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMkDir(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrDirMake();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(-(uint)(iVar2 != 0));
  }
  return;
}
