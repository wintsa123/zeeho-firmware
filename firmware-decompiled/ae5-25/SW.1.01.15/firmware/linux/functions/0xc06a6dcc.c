// 功能：设备 MTU 变更时遍历 FIB 并更新匹配路由的 MTU 指标。
// 名称：rt6_mtu_change
// 地址：0xc06a6dcc
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt6_mtu_change(undefined4 param_1,undefined4 param_2)

{
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_10 = param_1;
  uStack_c = param_2;
  fib6_clean_all(&DAT_c082e2c8,0xc06a3ee5,&uStack_10);
  return;
}
