// 功能：功能未能确认；检查条件 param_3 != 2。
// 名称：FUN_0003f46c
// 地址：0x3f46c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003f46c(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;

  if (param_1 != (undefined4 *)0x0) {
    if (param_3 != 2) {
      if (param_3 == 0) {
        uVar1 = param_1[2];
      }
      else {
        uVar1 = 0;
      }
      FUN_0003f328(*(undefined4 *)(*(int *)*param_1 + 0x1c),*(int *)*param_1 + 0x20,uVar1,param_2,
                   param_4,param_5);
      if (param_3 == 3) {
        return;
      }
    }
    FUN_0003f328(param_1[0x15b],param_1 + 0x15c,0,param_2,param_4,param_5);
  }
  return;
}
