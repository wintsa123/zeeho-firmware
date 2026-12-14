// 功能：实现 SIG_SignalCreateDisconnectReq：清理、释放相关资源或注销对象；调用 SIG_SignalCreate、__stack_chk_fail，根据条件分支处理。
// 名称：SIG_SignalCreateDisconnectReq
// 地址：0x26dfcc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SIG_SignalCreateDisconnectReq(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  SIG_SignalCreate(param_2,4,6,0,2,param_1,param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
