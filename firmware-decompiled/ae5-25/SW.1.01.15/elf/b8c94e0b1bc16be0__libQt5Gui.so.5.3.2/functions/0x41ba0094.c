// 功能：功能未能确认；函数体调用了 FUN_41ba006c。
// 名称：FUN_41ba0094
// 地址：0x41ba0094
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41ba0094(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;

  if (((param_3[1] == *(int *)(param_2 + 4)) && (param_3[3] == *(int *)(param_2 + 0xc))) &&
     (*param_3 <= *(int *)(param_2 + 8) + 1)) {
    *(int *)(param_2 + 8) = param_3[2];
    FUN_41ba006c();
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
