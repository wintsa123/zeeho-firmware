// 功能：功能未能确认；根据 param_1 分派处理分支。
// 名称：FUN_41982e98
// 地址：0x41982e98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41982e98(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return 2;
  case 2:
    return 0;
  case 3:
    return 5;
  case 5:
    param_1 = 3;
  }
  return param_1;
}
