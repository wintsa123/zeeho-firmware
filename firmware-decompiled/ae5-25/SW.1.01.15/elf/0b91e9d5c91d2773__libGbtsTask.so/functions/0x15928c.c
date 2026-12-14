// 功能：实现 CsrBtGetNonce：查询、读取或获取所需数据；调用 CsrTimeGet、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtGetNonce
// 地址：0x15928c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGetNonce(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = 0;
  puVar4 = (undefined1 *)(param_1 + 3);
  do {
    iVar5 = iVar5 + 1;
    uVar2 = CsrTimeGet(0);
    iVar3 = iVar5 * (uVar2 ^ uVar2 >> 1);
    *puVar4 = (char)iVar3;
    puVar4[-1] = (char)((uint)iVar3 >> 8);
    puVar4[-2] = (char)((uint)iVar3 >> 0x10);
    puVar4[-3] = (char)((uint)iVar3 >> 0x18);
    puVar4 = puVar4 + 4;
  } while (iVar5 != 4);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
