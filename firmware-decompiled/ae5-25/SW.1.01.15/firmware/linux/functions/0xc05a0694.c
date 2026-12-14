// 功能：持久预留请求封装：仅当参数 6 为零时按 1..6 类型查表得到 scope/type，调用 sd_pr_command 发送 RESERVE，否则返回 -EINVAL。
// 名称：sd_pr_reserve
// 地址：0xc05a0694
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sd_pr_reserve(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             int param_5,int param_6)

{
  undefined4 uVar1;
  undefined1 uVar2;

  if (param_6 == 0) {
    uVar2 = 0;
    if (param_5 - 1U < 6) {
      uVar2 = (&DAT_c06ef3a3)[param_5];
    }
    uVar1 = sd_pr_command(param_1,1,param_3,param_4,0,0,uVar2,0);
  }
  else {
    uVar1 = 0xffffffa1;
  }
  return uVar1;
}
