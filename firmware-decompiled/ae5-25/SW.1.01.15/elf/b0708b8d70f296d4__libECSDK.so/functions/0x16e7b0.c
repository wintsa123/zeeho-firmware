// 功能：功能未能确认；函数体调用了 FUN_0016e7f8、FUN_0016e6d4。
// 名称：FUN_0016e7b0
// 地址：0x16e7b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0016e7b0(char param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int local_10;

  local_10 = param_2;
  if (param_1 != '\0') {
    FUN_0016e7f8(param_2,param_3,param_4);
    local_10 = 0;
  }
  FUN_0016e7f8(param_4 + local_10,param_3,param_4);
  uVar1 = FUN_0016e6d4(param_3,param_4);
  return uVar1;
}
