// 功能：实现 CsrBtScFreeDownstreamMessageContents：输出日志或调试信息；调用 block、CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScFreeDownstreamMessageContents
// 地址：0x187610
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001876bc) */

void CsrBtScFreeDownstreamMessageContents(int param_1,short *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0x102) {
    if ((*param_2 != 0xb) && (*param_2 != 0x1d)) {
      if (*param_2 == 0x16) {
        CsrPmemFree(*(undefined4 *)(param_2 + 10));
        CsrPmemFree(*(undefined4 *)(param_2 + 0xc));
        CsrPmemFree(*(undefined4 *)(param_2 + 0xe));
        CsrPmemFree(*(undefined4 *)(param_2 + 0x10));
        iVar2 = __stack_chk_guard;
        param_2[10] = 0;
        param_2[0xb] = 0;
        param_2[0xc] = 0;
        param_2[0xd] = 0;
        param_2[0xe] = 0;
        param_2[0xf] = 0;
        param_2[0x10] = 0;
        param_2[0x11] = 0;
        if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      if (*param_2 != -0x7ff1) {
        return;
      }
      CsrPmemFree(*(undefined4 *)(param_2 + 10));
      CsrPmemFree(*(undefined4 *)(param_2 + 0xc));
      CsrPmemFree(*(undefined4 *)(param_2 + 0xe));
      CsrPmemFree(*(undefined4 *)(param_2 + 0x10));
      iVar2 = __stack_chk_guard;
      param_2[10] = 0;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      param_2[0xe] = 0;
      param_2[0xf] = 0;
      param_2[0x10] = 0;
      param_2[0x11] = 0;
      if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    CsrPmemFree(*(undefined4 *)(param_2 + 8));
    param_2[8] = 0;
    param_2[9] = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
