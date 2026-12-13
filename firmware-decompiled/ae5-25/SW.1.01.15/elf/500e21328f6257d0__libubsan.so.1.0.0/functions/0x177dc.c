// 功能：功能未能确认；可见调用方 __ubsan_handle_cfi_bad_type。
// 名称：FUN_000177dc
// 地址：0x177dc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4
FUN_000177dc(undefined4 param_1,undefined4 param_2,int param_3,char param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;

  if (param_4 != '\0') {
    return 0;
  }
  if (param_3 == -1) {
    return 1;
  }
  uVar1 = FUN_00015694(param_7,param_5,param_1);
  return uVar1;
}
