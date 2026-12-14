// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b12d4、FUN_000b131c、FUN_000b1364，根据条件分支处理。
// 名称：FUN_00032c60
// 地址：0x32c60
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00032c60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;

  if (param_1 == 0x20) {
    uVar1 = FUN_000b12d4();
    return uVar1;
  }
  if (param_1 == 0x30) {
    uVar1 = FUN_000b131c();
    return uVar1;
  }
  if (param_1 == 0x40) {
    uVar1 = FUN_000b1364(param_2,param_3,param_4,param_5);
    return uVar1;
  }
  return 0xffffffff;
}
