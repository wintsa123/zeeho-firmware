// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBtCml2caUnRegisterReq_struct、CsrBtCmPutMessageDownstream、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015b8a0
// 地址：0x15b8a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015b8a0(undefined4 param_1,undefined2 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrBtCml2caUnRegisterReq_struct(param_1,param_3);
  CsrBtCmPutMessageDownstream();
  iVar2 = __stack_chk_guard;
  *param_2 = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
