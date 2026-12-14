// 功能：工作队列并发刷新等待回调：执行 autoremove_wake_function 完成默认唤醒，并返回唤醒结果供 flush 等待逻辑判断是否继续等待。
// 名称：cwt_wakefn
// 地址：0xc042b0d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cwt_wakefn(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x14) == param_4) {
    uVar1 = autoremove_wake_function();
    return uVar1;
  }
  return 0;
}
