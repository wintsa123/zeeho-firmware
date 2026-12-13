// 功能：功能未能确认；可见对 dput、kill_anon_super 的调用。
// 名称：proc_kill_sb
// 地址：0xc04c3e0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_kill_sb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int iVar1;

  iVar1 = *(int *)(param_1 + 600);
  if (*(int *)(iVar1 + 0x30) != 0) {
    dput();
    param_2 = extraout_r1;
    param_3 = extraout_r2;
  }
  if (*(int *)(iVar1 + 0x34) != 0) {
    dput();
    param_2 = extraout_r1_00;
    param_3 = extraout_r2_00;
  }
  kill_anon_super(param_1,param_2,param_3,param_4);
  return;
}
