// 功能：功能未能确认；根据 *param_2 分派处理分支。
// 名称：FUN_00023926
// 地址：0x23926
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00023926(undefined4 *param_1,undefined1 *param_2)

{
  int iVar1;

  switch(*param_2) {
  case 0:
    if (*(int *)(param_2 + 8) == 0) {
      FUN_00023bb6(param_1,param_2);
    }
    else {
      FUN_00023a5c(param_1,*(undefined4 *)(param_2 + 8));
    }
    break;
  case 1:
  case 2:
  case 3:
  case 6:
    *param_1 = 0;
    break;
  case 4:
    iVar1 = *(int *)(param_2 + 0x10);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0xc) == 0)) {
      *param_1 = 0;
    }
    else {
      (**(code **)(iVar1 + 0xc))(param_1,param_2);
    }
    break;
  case 5:
    FUN_00023bb6(param_1,param_2);
  }
  return;
}
