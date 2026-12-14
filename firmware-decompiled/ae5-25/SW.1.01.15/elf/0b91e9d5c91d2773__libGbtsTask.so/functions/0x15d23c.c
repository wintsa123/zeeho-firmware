// 功能：实现 ObexUtilDeinit：清理、释放相关资源或注销对象；调用 FUN_0015d174、CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：ObexUtilDeinit
// 地址：0x15d23c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilDeinit(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *param_1;
  if (iVar2 != 0) {
    FUN_0015d174(iVar2);
    CsrPmemFree(iVar2);
    *param_1 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
