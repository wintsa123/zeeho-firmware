// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBtCml2caConnectReq_struct、__stack_chk_fail、CsrBtCmPutMessageDownstream，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0014bb60
// 地址：0x14bb60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0014bb60(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtCml2caConnectReq_struct
            (*(undefined2 *)(param_1 + 0xe),*(undefined4 *)(param_1 + 0x10),
             *(undefined4 *)(param_1 + 0x14),param_2,param_2,0,*(undefined2 *)(param_1 + 0x8a),0,
             0xffff);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
