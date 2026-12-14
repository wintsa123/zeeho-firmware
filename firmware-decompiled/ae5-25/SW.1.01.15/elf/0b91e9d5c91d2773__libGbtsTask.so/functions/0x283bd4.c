// 功能：实现 sdp_free_upstream_primitive：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sdp_free_upstream_primitive
// 地址：0x283bd4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sdp_free_upstream_primitive(short *param_1)

{
  short sVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  if (param_1 == (short *)0x0) {
    return;
  }
  sVar1 = *param_1;
  if (((sVar1 == 0x741) || (sVar1 == 0x742)) || (sVar1 == 0x740)) {
    CsrPmemFree(*(undefined4 *)(param_1 + 10));
    CsrPmemFree(*(undefined4 *)(param_1 + 0x10));
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
