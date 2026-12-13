// 功能：功能未能确认；检查条件 param_2 == 0xb。
// 名称：FUN_415dc3c8
// 地址：0x415dc3c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415dc3c8(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;

  if (param_2 == 0xb) {
    param_4 = (undefined4 *)*param_4;
    if (param_3 == 0) {
      uVar1 = FUN_415dc250();
      *param_4 = uVar1;
    }
    else {
      *param_4 = 0xffffffff;
    }
  }
  return;
}
