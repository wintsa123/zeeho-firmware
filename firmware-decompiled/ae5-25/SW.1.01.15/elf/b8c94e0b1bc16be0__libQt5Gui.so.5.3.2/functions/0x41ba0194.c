// 功能：功能未能确认；检查条件 *param_1 == 1。
// 名称：FUN_41ba0194
// 地址：0x41ba0194
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41ba0194(int *param_1,int param_2)

{
  undefined4 uVar1;

  if (*param_1 == 1) {
    param_1 = param_1 + 2;
  }
  else {
    param_1 = (int *)(param_1[1] + *(int *)(param_1[1] + 0xc));
  }
  if (*(int *)(param_2 + 0xc) < param_1[1]) {
    uVar1 = 1;
  }
  else if ((param_1[1] == *(int *)(param_2 + 4)) && (param_1[3] == *(int *)(param_2 + 0xc))) {
    if (*(int *)(param_2 + 8) < *param_1) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
