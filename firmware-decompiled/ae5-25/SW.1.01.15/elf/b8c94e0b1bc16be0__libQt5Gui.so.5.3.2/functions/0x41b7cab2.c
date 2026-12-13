// 功能：功能未能确认；通过 *param_3 + 0x10 处的函数指针间接调用。
// 名称：FUN_41b7cab2
// 地址：0x41b7cab2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7cab2(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  if (1 < param_3[2]) {
    local_1c = param_4;
    local_18 = param_5;
    local_14 = param_6;
    (**(code **)(*param_3 + 0x10))();
  }
  param_3[2] = 0;
  local_1c = 0;
  local_18 = param_1;
  local_14 = param_2;
  FUN_41b7ca2a(param_3 + 1,&local_1c);
  return;
}
