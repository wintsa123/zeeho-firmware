// 功能：内部函数：作为内部辅助例程执行数据处理；调用 call_rcu_sched，操作全局量 DAT_000352e4，根据条件分支处理。
// 名称：FUN_0001392c
// 地址：0x1392c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void FUN_0001392c(undefined *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != _LANCHOR0) {
    if (_LANCHOR0 != &DAT_000352e4 && _LANCHOR0 != (undefined *)0x0) {
      call_rcu_sched(_LANCHOR0,0,param_3,&DAT_000352e4,param_4);
    }
    _LANCHOR0 = param_1;
  }
  return;
}
