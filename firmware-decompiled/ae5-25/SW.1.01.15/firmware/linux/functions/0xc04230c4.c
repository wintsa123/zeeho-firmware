// 功能：需要管理员权限的 int minmax sysctl 处理：写操作前检查 capable(CAP_SYS_ADMIN)，否则返回 -EPERM。
// 名称：proc_dointvec_minmax_sysadmin
// 地址：0xc04230c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
proc_dointvec_minmax_sysadmin
          (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if ((param_2 == 0) || (iVar1 = capable(0x15), iVar1 != 0)) {
    uStack_20 = *(undefined4 *)(param_1 + 0x1c);
    uStack_1c = *(undefined4 *)(param_1 + 0x20);
    uVar2 = __do_proc_dointvec(*(undefined4 *)(param_1 + 4),param_1,param_2,param_3,param_4,param_5,
                               0xc0422685,&uStack_20);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
