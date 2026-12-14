// 功能：处理 sysrq sysctl：调用 __do_proc_dointvec 读写值，写成功后调用 sysrq_toggle_support(1) 更新支持状态。
// 名称：sysrq_sysctl_handler
// 地址：0xc0423194
// 组件：Linux
// 反编译器：Ghidra 12.2

int sysrq_sysctl_handler
              (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;

  iVar1 = __do_proc_dointvec(*(undefined4 *)(param_1 + 4),param_1,param_2,param_3,param_4,param_5,0,
                             0);
  if ((iVar1 == 0) && (param_2 != 0)) {
    sysrq_toggle_support(1);
    return 0;
  }
  return iVar1;
}
