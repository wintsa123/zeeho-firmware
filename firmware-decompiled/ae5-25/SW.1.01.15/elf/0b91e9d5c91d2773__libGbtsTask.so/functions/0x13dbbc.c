// 功能：实现 CsrBtRmDir：处理相关业务逻辑；调用 CsrDirRemove、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtRmDir
// 地址：0x13dbbc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtRmDir(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrDirRemove();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(-(uint)(iVar2 != 0));
  }
  return;
}
