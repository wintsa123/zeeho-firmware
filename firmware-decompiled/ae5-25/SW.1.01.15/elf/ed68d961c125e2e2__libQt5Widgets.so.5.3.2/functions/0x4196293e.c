// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41961a34、FUN_41962922，操作全局量 LAB_41962996、LAB_4196297e，根据条件分支处理。
// 名称：FUN_4196293e
// 地址：0x4196293e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196293e(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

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
  iVar1 = FUN_41961a34(&local_20,&local_1c);
  local_1c = *param_4;
  uVar2 = *param_1;
  if (iVar1 == 0) {
    iVar1 = FUN_41961a34(&local_20);
    if (iVar1 != 0) goto LAB_41962996;
    local_20 = uVar3;
    iVar1 = FUN_41961a34(&local_20);
    if (iVar1 != 0) goto LAB_4196297e;
  }
  else {
    local_20 = uVar3;
    iVar1 = FUN_41961a34(&local_20);
    if (iVar1 == 0) {
      local_20 = uVar4;
      iVar1 = FUN_41961a34(&local_20);
      if (iVar1 != 0) goto LAB_4196297e;
LAB_41962996:
      local_1c = uVar4;
      goto LAB_4196297e;
    }
  }
  local_1c = uVar3;
LAB_4196297e:
  local_20 = uVar2;
  FUN_41962922(&local_20);
  return;
}
