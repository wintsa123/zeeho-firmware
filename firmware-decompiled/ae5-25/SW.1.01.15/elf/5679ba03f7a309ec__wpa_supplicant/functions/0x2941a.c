// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b12a8、FUN_000b12f0、FUN_000b1338，根据条件分支处理。
// 名称：FUN_0002941a
// 地址：0x2941a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0002941a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;

  if (param_1 == 0x20) {
    uVar1 = FUN_000b12a8();
    return uVar1;
  }
  if (param_1 == 0x30) {
    uVar1 = FUN_000b12f0();
    return uVar1;
  }
  if (param_1 == 0x40) {
    uVar1 = FUN_000b1338(param_2,param_3,param_4,param_5);
    return uVar1;
  }
  return 0xffffffff;
}
