// 功能：调用阻塞型通知链：down_read 读锁下遍历执行通知回调，up_read 释放锁后返回通知结果。
// 名称：__blocking_notifier_call_chain
// 地址：0xc04308c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__blocking_notifier_call_chain
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0xc) == 0) {
    return 0;
  }
  down_read();
  uVar1 = notifier_call_chain(param_1 + 0xc,param_2,param_3,param_4,param_5);
  up_read(param_1);
  return uVar1;
}
