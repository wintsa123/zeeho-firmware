// 功能：实现 CsrBtSdSearchStopAllSearches：查询、读取或获取所需数据；调用 CsrBtSdSearchCompleteHandler、__stack_chk_fail，操作全局量 LAB_00191c18，根据条件分支处理，包含循环遍历。
// 名称：CsrBtSdSearchStopAllSearches
// 地址：0x191be4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSearchStopAllSearches(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;

  iVar1 = __stack_chk_guard;
  for (piVar2 = *(int **)(param_1 + 0x48); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    while ((char)piVar2[2] != '\x01') {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) goto LAB_00191c18;
    }
    CsrBtSdSearchCompleteHandler(piVar2,param_2,param_3);
  }
LAB_00191c18:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
