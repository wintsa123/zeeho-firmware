// 功能：持久预留释放封装：校验 1..6 的预留类型并查表取得对应键值，调用 sd_pr_command 发送 RELEASE 服务动作。
// 名称：sd_pr_release
// 地址：0xc05a065c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sd_pr_release(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  int param_5)

{
  undefined1 uVar1;

  if (param_5 - 1U < 6) {
    uVar1 = (&DAT_c06ef3a3)[param_5];
  }
  else {
    uVar1 = 0;
  }
  sd_pr_command(param_1,2,param_3,param_4,0,0,uVar1,0);
  return;
}
