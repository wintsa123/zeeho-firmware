// 功能：设置 current_groups。
// 名称：set_current_groups
// 地址：0xc04324bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
set_current_groups(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  iVar1 = prepare_creds();
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  set_groups(iVar1,param_1);
  uVar2 = commit_creds(iVar1,extraout_r1,extraout_r2,param_4);
  return uVar2;
}
