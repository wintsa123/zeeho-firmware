// 功能：实现 CsrSbcClose：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrSbcClose
// 地址：0x14fe4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSbcClose(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = 0;
  piVar3 = (int *)*param_1;
  do {
    CsrPmemFree(**(undefined4 **)(*piVar3 + iVar2));
    **(undefined4 **)(*piVar3 + iVar2) = 0;
    CsrPmemFree(*(undefined4 *)(*(int *)(*piVar3 + iVar2) + 4));
    *(undefined4 *)(*(int *)(*piVar3 + iVar2) + 4) = 0;
    CsrPmemFree(*(undefined4 *)(*piVar3 + iVar2));
    *(undefined4 *)(*piVar3 + iVar2) = 0;
    iVar2 = iVar2 + 4;
  } while (iVar2 != 0x40);
  CsrPmemFree(*piVar3);
  *piVar3 = 0;
  CsrPmemFree(*(undefined4 *)piVar3[1]);
  *(undefined4 *)piVar3[1] = 0;
  CsrPmemFree(*(undefined4 *)(piVar3[1] + 4));
  *(undefined4 *)(piVar3[1] + 4) = 0;
  CsrPmemFree(piVar3[1]);
  piVar3[1] = 0;
  CsrPmemFree(*(undefined4 *)piVar3[2]);
  *(undefined4 *)piVar3[2] = 0;
  CsrPmemFree(*(undefined4 *)(piVar3[2] + 4));
  *(undefined4 *)(piVar3[2] + 4) = 0;
  CsrPmemFree(piVar3[2]);
  piVar3[2] = 0;
  CsrPmemFree(*(undefined4 *)piVar3[3]);
  *(undefined4 *)piVar3[3] = 0;
  CsrPmemFree(*(undefined4 *)(piVar3[3] + 4));
  *(undefined4 *)(piVar3[3] + 4) = 0;
  CsrPmemFree(piVar3[3]);
  piVar3[3] = 0;
  CsrPmemFree(piVar3[4]);
  piVar3[4] = 0;
  CsrPmemFree(*(undefined4 *)piVar3[5]);
  *(undefined4 *)piVar3[5] = 0;
  CsrPmemFree(*(undefined4 *)(piVar3[5] + 4));
  *(undefined4 *)(piVar3[5] + 4) = 0;
  CsrPmemFree(piVar3[5]);
  piVar3[5] = 0;
  CsrPmemFree(*(undefined4 *)piVar3[6]);
  *(undefined4 *)piVar3[6] = 0;
  CsrPmemFree(*(undefined4 *)(piVar3[6] + 4));
  *(undefined4 *)(piVar3[6] + 4) = 0;
  CsrPmemFree(piVar3[6]);
  piVar3[6] = 0;
  CsrPmemFree(piVar3);
  *param_1 = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
