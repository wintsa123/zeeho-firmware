// 功能：实现 CsrBtCmSmUnRegisterReqHandler：初始化、分配或创建对象并建立所需关联；调用 dm_sm_unregister_req、__stack_chk_fail、CsrBtCmDmLocalQueueHandler，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmSmUnRegisterReqHandler
// 地址：0x1a1548
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmUnRegisterReqHandler(int *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  dm_sm_unregister_req
            (CSR_BT_CM_IFACEQUEUE,0,*(undefined2 *)(*param_1 + 2),*(undefined2 *)(*param_1 + 4),0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
