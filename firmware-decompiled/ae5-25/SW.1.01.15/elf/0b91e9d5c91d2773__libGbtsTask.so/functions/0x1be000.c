// 功能：实现 CsrBtResamplingDeInit：初始化、分配或创建对象并建立所需关联；调用 CircBufferDeInit、CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtResamplingDeInit
// 地址：0x1be000
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtResamplingDeInit(int param_1)

{
  int iVar1;
  ushort uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  uVar2 = 0;
  if (*(char *)(param_1 + 8) != '\0') {
    do {
      iVar3 = (int)(short)uVar2;
      uVar2 = uVar2 + 1 & 0xff;
      CircBufferDeInit(*(undefined4 *)(*(int *)(param_1 + iVar3 * 4) + 0x28));
      CsrPmemFree(*(undefined4 *)(param_1 + iVar3 * 4));
    } while (uVar2 < *(byte *)(param_1 + 8));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
