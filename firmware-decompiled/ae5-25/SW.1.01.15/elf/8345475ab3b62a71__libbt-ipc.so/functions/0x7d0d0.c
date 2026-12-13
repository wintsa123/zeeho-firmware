// 功能：功能未能确认；检查条件 param_2 < 0x10。
// 名称：allocAdjustedBits
// 地址：0x7d0d0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int allocAdjustedBits(undefined1 *param_1,int param_2,int param_3)

{
  undefined1 uVar1;

  if (param_2 < 0x10) {
    if (param_2 < 2) {
      uVar1 = 0;
      if (1 < param_3 && param_2 == 1) {
        *param_1 = 2;
        return param_3 + -2;
      }
    }
    else {
      if (param_3 != 0) {
        param_2 = param_2 + 1;
        param_3 = param_3 + -1;
      }
      uVar1 = (undefined1)param_2;
    }
  }
  else {
    uVar1 = 0x10;
  }
  *param_1 = uVar1;
  return param_3;
}
