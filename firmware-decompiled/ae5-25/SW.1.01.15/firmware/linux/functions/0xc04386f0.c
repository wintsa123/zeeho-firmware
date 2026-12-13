// 功能：读取 rr_interval_rt。
// 名称：get_rr_interval_rt
// 地址：0xc04386f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 get_rr_interval_rt(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_2 + 0x140) == 2) {
    uVar1 = DAT_c0809e04;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
