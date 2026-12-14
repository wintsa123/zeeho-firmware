// 功能：带超时获取信号量：快路径失败后把超时 jiffies 传给 __down_timeout，超时返回 -ETIME。
// 名称：down_timeout
// 地址：0xc043aa90
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 down_timeout(int *param_1)

{
  undefined4 uVar1;

  disableIRQinterrupts();
  if (*param_1 == 0) {
    uVar1 = __down_timeout();
    return uVar1;
  }
  *param_1 = *param_1 + -1;
  return 0;
}
