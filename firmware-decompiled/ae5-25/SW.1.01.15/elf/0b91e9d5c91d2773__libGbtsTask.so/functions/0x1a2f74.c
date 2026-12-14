// 功能：实现 CsrBtCmSmSecModeConfigReqHandler：处理相关业务逻辑；调用 dm_sm_init_req_le_enc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmSmSecModeConfigReqHandler
// 地址：0x1a2f74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmSecModeConfigReqHandler(int *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  dm_sm_init_req_le_enc
            (0x70,0,0,*(undefined2 *)(*param_1 + 4),*(undefined2 *)(*param_1 + 2),0,0,0,1,0x10,7,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
