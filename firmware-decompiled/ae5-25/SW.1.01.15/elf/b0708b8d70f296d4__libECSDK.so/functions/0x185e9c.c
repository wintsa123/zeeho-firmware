// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_00185e9c
// 地址：0x185e9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00185e9c(undefined4 *param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    *param_1 = &PTR_PTR_00322a6c;
    return 0;
  }
  if (param_3 == 1) {
    *param_1 = param_2;
  }
  return 0;
}
