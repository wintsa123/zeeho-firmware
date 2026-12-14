// 功能：实现 CsrBtCmL2caConftabFinalize：清理、释放相关资源或注销对象；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmL2caConftabFinalize
// 地址：0x1a9788
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caConftabFinalize(int param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_2;
  *param_2 = uVar1 + 1;
  *(undefined2 *)(param_1 + (uint)uVar1 * 2) = 0xff00;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
