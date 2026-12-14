// 功能：实现 CsrBtSdSearchReqInqState：查询、读取或获取所需数据；调用 CsrMessageQueuePush、__stack_chk_fail、CsrBtSdSearchReqCommonHandler，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdSearchReqInqState
// 地址：0x18c270
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSearchReqInqState(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 0x1e) = *(undefined1 *)(*param_1 + 0x28);
  iVar2 = __stack_chk_guard;
  if (*(char *)((int)param_1 + 6) == '\v' || *(char *)((int)param_1 + 6) == '\x05') {
    if (iVar1 == __stack_chk_guard) {
      CsrMessageQueuePush(param_1 + 3,0x11e,*param_1);
      iVar1 = __stack_chk_guard;
      *param_1 = 0;
      if (iVar2 != iVar1) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    CsrBtSdSearchReqCommonHandler();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
