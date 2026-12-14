// 功能：实现 SIG_SignalCreateConnectReq：初始化、分配或创建对象并建立所需关联；调用 SIG_SignalCreate、__stack_chk_fail，根据条件分支处理。
// 名称：SIG_SignalCreateConnectReq
// 地址：0x26de80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SIG_SignalCreateConnectReq(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  SIG_SignalCreate(param_1,4,2,0,2,param_2,param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
