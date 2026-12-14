// 功能：设置 binder stop_on_user_error 模块参数，若新值未达到 2 则唤醒等待该状态的线程继续工作。
// 名称：binder_set_stop_on_user_error
// 地址：0xc060f78c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 binder_set_stop_on_user_error(void)

{
  undefined4 uVar1;

  uVar1 = param_set_int();
  if (_DAT_c084bd64 < 2) {
    __wake_up(&DAT_c082de34,3,1,0);
    return uVar1;
  }
  return uVar1;
}
