// 功能：功能未能确认；函数体调用了 FUN_00014d9c、FUN_00014b20。
// 名称：FUN_00014b20
// 地址：0x14b20
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_00014b20(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_18;

  local_18 = param_2;
  while (local_18 != 0) {
    uVar1 = FUN_00014d9c(local_18);
    FUN_00014b20(param_1,uVar1);
    iVar2 = FUN_00014db4(local_18);
    FUN_00014dcc(param_1,local_18);
    local_18 = iVar2;
  }
  return;
}
