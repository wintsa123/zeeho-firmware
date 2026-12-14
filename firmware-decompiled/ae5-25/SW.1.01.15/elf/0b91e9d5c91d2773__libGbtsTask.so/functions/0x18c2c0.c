// 功能：实现 CsrBtSdCancelSearchReqAllState：查询、读取或获取所需数据；调用 CsrBtSdSearchQueueHandler、CsrCmnListSearch、CsrBtSdSearchCompleteHandler、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdCancelSearchReqAllState
// 地址：0x18c2c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdCancelSearchReqAllState(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *param_1;
  iVar2 = CsrBtSdSearchQueueHandler(param_1,*(undefined2 *)(iVar3 + 2),1);
  if (((iVar2 == 0) &&
      (iVar2 = CsrCmnListSearch(param_1 + 0x12,CsrBtSdUtilSearchInstComparePhandle,iVar3 + 2),
      iVar2 != 0)) && (*(char *)(iVar2 + 8) != '\0')) {
    if (iVar1 == __stack_chk_guard) {
      CsrBtSdSearchCompleteHandler(iVar2,5,0xf);
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
