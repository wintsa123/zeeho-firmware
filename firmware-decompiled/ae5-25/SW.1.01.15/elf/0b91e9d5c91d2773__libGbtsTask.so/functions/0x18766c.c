// 功能：实现 CsrBtScFreeHandcoded：清理、释放相关资源或注销对象；调用 block、CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScFreeHandcoded
// 地址：0x18766c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001876bc) */

void CsrBtScFreeHandcoded(short *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (*param_1 == 0x16) {
    CsrPmemFree(*(undefined4 *)(param_1 + 10));
    CsrPmemFree(*(undefined4 *)(param_1 + 0xc));
    CsrPmemFree(*(undefined4 *)(param_1 + 0xe));
    CsrPmemFree(*(undefined4 *)(param_1 + 0x10));
    iVar2 = __stack_chk_guard;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  if (*param_1 != -0x7ff1) {
    return;
  }
  CsrPmemFree(*(undefined4 *)(param_1 + 10));
  CsrPmemFree(*(undefined4 *)(param_1 + 0xc));
  CsrPmemFree(*(undefined4 *)(param_1 + 0xe));
  CsrPmemFree(*(undefined4 *)(param_1 + 0x10));
  iVar2 = __stack_chk_guard;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
