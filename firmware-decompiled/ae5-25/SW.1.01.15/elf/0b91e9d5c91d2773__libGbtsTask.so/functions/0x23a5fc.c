// 功能：实现 CsrBtMapsPushMessageHeaderResSizeof：输出日志或调试信息；调用 CsrCharStringSerLen、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtMapsPushMessageHeaderResSizeof
// 地址：0x23a5fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapsPushMessageHeaderResSizeof(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = CsrCharStringSerLen(*(undefined4 *)(param_1 + 4));
    iVar2 = iVar2 + 0xc;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
