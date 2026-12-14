// 功能：实现 nl80211_abort_scan：处理异常、断言或终止执行流程；根据条件分支处理，读写参数对象字段，使用常量 0xffffffa1、0xfffffffe，返回处理结果。
// 名称：nl80211_abort_scan
// 地址：0x17eec
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_abort_scan(undefined4 param_1,int param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_2 + 0x18);
  if (*(code **)(*piVar1 + 0x94) == (code *)0x0) {
    return 0xffffffa1;
  }
  if (piVar1[0x24] != 0) {
    return 0;
  }
  if (piVar1[0x23] == 0) {
    return 0xfffffffe;
  }
  (**(code **)(*piVar1 + 0x94))(piVar1 + 0x50,*(undefined4 *)(param_2 + 0x1c));
  return 0;
}
