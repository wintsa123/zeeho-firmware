// 功能：功能未能确认；根据 param_1 分派处理分支。
// 名称：FUN_00469580
// 地址：0x469580
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00469580(undefined4 param_1)

{
  undefined4 uVar1;

  switch(param_1) {
  case 2:
    uVar1 = 1;
    break;
  case 3:
    uVar1 = 2;
    break;
  case 4:
    uVar1 = 3;
    break;
  case 5:
    uVar1 = 4;
    break;
  case 6:
    uVar1 = 5;
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}
