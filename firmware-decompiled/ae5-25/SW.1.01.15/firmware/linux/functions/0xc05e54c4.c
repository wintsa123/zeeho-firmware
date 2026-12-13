// 功能：功能未能确认；输入设备的注销路径（input_unregister_handler），调用 mutex_lock、warn_slowpath_null、__wake_up。
// 名称：input_unregister_handler
// 地址：0xc05e54c4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void input_unregister_handler(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  mutex_lock(&DAT_c082b7b8);
  piVar3 = (int *)(param_1 + 0x30);
  piVar1 = (undefined4 *)*piVar3;
  piVar2 = *(int **)*piVar3;
  while (piVar3 != piVar1) {
    (**(code **)(param_1 + 0x18))(piVar1 + -7);
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  if (piVar3 != *(int **)(param_1 + 0x30)) {
    warn_slowpath_null("drivers/input/input.c",0x8d3);
  }
  piVar3 = *(int **)(param_1 + 0x3c);
  iVar4 = *(int *)(param_1 + 0x38);
  *(int **)(iVar4 + 4) = piVar3;
  *piVar3 = iVar4;
  _DAT_c084aabc = _DAT_c084aabc + 1;
  *(int *)(param_1 + 0x38) = param_1 + 0x38;
  *(int *)(param_1 + 0x3c) = param_1 + 0x38;
  __wake_up(&DAT_c082b7b0,3,1,0);
  mutex_unlock(&DAT_c082b7b8);
  return;
}
