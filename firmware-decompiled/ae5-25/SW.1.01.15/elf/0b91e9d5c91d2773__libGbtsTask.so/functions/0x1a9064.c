// 功能：实现 CsrBtCmFreeHandcoded：清理、释放相关资源或注销对象；调用 block、CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmFreeHandcoded
// 地址：0x1a9064
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001a9126) */
/* WARNING: Removing unreachable block (ram,0x001a90d0) */
/* WARNING: Removing unreachable block (ram,0x001a90fa) */

void CsrBtCmFreeHandcoded(short *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  sVar1 = *param_1;
  if (sVar1 == 0x110) {
    return;
  }
  if (sVar1 == 0x219) {
    CsrPmemFree(*(undefined4 *)(param_1 + 0xc));
    CsrPmemFree(*(undefined4 *)(param_1 + 0xe));
    iVar3 = __stack_chk_guard;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  if (sVar1 == 0x10f) {
    return;
  }
  return;
}
