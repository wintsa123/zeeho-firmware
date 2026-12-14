// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_00225030、FUN_00224fb8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00225076
// 地址：0x225076
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined8
FUN_00225076(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  uint uVar1;
  bool bVar2;
  undefined8 uVar3;
  uint local_428;
  uint uStack_424;
  uint local_420 [128];
  undefined1 auStack_220 [512];
  uint local_20;
  uint uStack_1c;
  uint local_14;

  uVar3 = CONCAT44(param_2,param_1);
  if (!(param_6 == 0 && param_5 == 0)) {
    local_420[0] = 0xd7870f42;
    local_420[1] = 0xc96c5795;
    local_20 = 1;
    uStack_1c = 0;
    for (local_14 = 1; local_14 < 0x40; local_14 = local_14 + 1) {
      local_420[local_14 * 2] = local_20;
      local_420[local_14 * 2 + 1] = uStack_1c;
      bVar2 = CARRY4(local_20,local_20);
      local_20 = local_20 * 2;
      uStack_1c = uStack_1c * 2 + (uint)bVar2;
    }
    FUN_00225030(auStack_220,local_420);
    FUN_00225030(local_420,auStack_220);
    do {
      uStack_424 = (uint)((ulonglong)uVar3 >> 0x20);
      local_428 = (uint)uVar3;
      FUN_00225030(auStack_220,local_420);
      if ((param_5 & 1) != 0) {
        uVar3 = FUN_00224fb8(auStack_220,auStack_220,local_428,uStack_424);
      }
      uStack_424 = (uint)((ulonglong)uVar3 >> 0x20);
      local_428 = (uint)uVar3;
      uVar1 = param_5 >> 1 | param_6 << 0x1f;
      if (param_6 >> 1 == 0 && uVar1 == 0) break;
      FUN_00225030(local_420,auStack_220);
      if ((param_5 >> 1 & 1) != 0) {
        uVar3 = FUN_00224fb8(local_420,local_420,local_428,uStack_424);
      }
      param_5 = uVar1 >> 1 | (param_6 >> 1) << 0x1f;
      param_6 = param_6 >> 2;
    } while (param_6 != 0 || param_5 != 0);
    uStack_424 = (uint)((ulonglong)uVar3 >> 0x20);
    local_428 = (uint)uVar3;
    param_1 = param_3 ^ local_428;
    param_2 = param_4 ^ uStack_424;
  }
  return CONCAT44(param_2,param_1);
}
