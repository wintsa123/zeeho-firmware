// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b13944、FUN_41b179a0，操作全局量 LAB_41b17a0a、LAB_41b179f2，根据条件分支处理。
// 名称：FUN_41b179b2
// 地址：0x41b179b2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b179b2(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_20;
  undefined4 local_1c;

  uVar4 = *param_2;
  uVar3 = *param_3;
  local_20 = uVar4;
  local_1c = uVar3;
  iVar1 = FUN_41b13944(&local_20,&local_1c);
  local_1c = *param_4;
  uVar2 = *param_1;
  if (iVar1 == 0) {
    iVar1 = FUN_41b13944(&local_20);
    if (iVar1 != 0) goto LAB_41b17a0a;
    local_20 = uVar3;
    iVar1 = FUN_41b13944(&local_20);
    if (iVar1 != 0) goto LAB_41b179f2;
  }
  else {
    local_20 = uVar3;
    iVar1 = FUN_41b13944(&local_20);
    if (iVar1 == 0) {
      local_20 = uVar4;
      iVar1 = FUN_41b13944(&local_20);
      if (iVar1 != 0) goto LAB_41b179f2;
LAB_41b17a0a:
      local_1c = uVar4;
      goto LAB_41b179f2;
    }
  }
  local_1c = uVar3;
LAB_41b179f2:
  local_20 = uVar2;
  FUN_41b179a0(&local_20);
  return;
}
