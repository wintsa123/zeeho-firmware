// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418e49a0、FUN_419132d2、FUN_4188a94c，操作全局量 DAT_419a8170、DAT_419a816f，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e4c5a
// 地址：0x418e4c5a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e4c5a(int *param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined *extraout_r2;
  undefined *puVar3;
  undefined *extraout_r2_00;
  int *piVar4;
  int local_c;

  piVar4 = param_1;
  local_c = param_2;
  FUN_418e49a0(&local_c);
  if (local_c - 1U < 8) {
    puVar3 = &DAT_419a8170;
    uVar2 = (&DAT_419a816f)[local_c];
  }
  else {
    uVar2 = 4;
    puVar3 = extraout_r2;
  }
  FUN_419132d2(param_1 + 9,uVar2,puVar3,local_c - 1U,piVar4);
  iVar1 = FUN_4188a94c(param_1 + 0x74);
  if (iVar1 != 0) {
    if (local_c - 1U < 8) {
      puVar3 = &DAT_419a8170;
      uVar2 = (&DAT_419a816f)[local_c];
    }
    else {
      uVar2 = 4;
      puVar3 = extraout_r2_00;
    }
    FUN_419132d2(param_1 + 0x79,uVar2,puVar3,local_c - 1U,piVar4);
  }
  (**(code **)(*param_1 + 0x30))(param_1);
  return;
}
