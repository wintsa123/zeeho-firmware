// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0015ad88、CsrBtCmL2caConnectAcceptReqConftab_struct、CsrBtCmPutMessageDownstream、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015b8d8
// 地址：0x15b8d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015b8d8(undefined2 *param_1,undefined4 param_2,undefined2 *param_3,undefined4 param_4,
                 int param_5)

{
  undefined4 uVar1;
  undefined4 local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  uVar1 = FUN_0015ad88(param_2,param_4,&local_28);
  CsrBtCmL2caConnectAcceptReqConftab_struct
            (*param_1,*param_3,*(undefined4 *)(param_5 + 8),*(undefined2 *)(param_5 + 0xc),
             *(undefined2 *)(param_5 + 4),0,*(undefined1 *)(param_1 + 1),uVar1,local_28,
             *(undefined4 *)(param_1 + 10),*(undefined4 *)(param_1 + 0xc));
  CsrBtCmPutMessageDownstream();
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
