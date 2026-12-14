// 功能：阻塞型通知链调用入口：获取读锁后执行通知链，释放读锁并返回通知结果。
// 名称：blocking_notifier_call_chain
// 地址：0xc0430a08
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blocking_notifier_call_chain(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0xc) == 0) {
    return 0;
  }
  down_read();
  uVar1 = notifier_call_chain(param_1 + 0xc,param_2,param_3,0xffffffff,0);
  up_read(param_1);
  return uVar1;
}
