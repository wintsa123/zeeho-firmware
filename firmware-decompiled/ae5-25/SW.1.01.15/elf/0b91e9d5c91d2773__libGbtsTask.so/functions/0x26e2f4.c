// 功能：实现 SIG_SignalConnParamUpdateRsp：设置、写入或发送数据；调用 SIG_SignalCreate、__stack_chk_fail，根据条件分支处理。
// 名称：SIG_SignalConnParamUpdateRsp
// 地址：0x26e2f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SIG_SignalConnParamUpdateRsp(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  SIG_SignalCreate(0,2,0x13,param_1,1,param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
