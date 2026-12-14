// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029978、FUN_000397f0、FUN_000396e8、FUN_000299e8、FUN_0002b200，操作全局量 LAB_0002d23a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002d170
// 地址：0x2d170
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d170(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined4 local_2c [2];

  iVar1 = FUN_00029978();
  if (iVar1 == 0) {
    return 0;
  }
  if (param_3 == 0) {
    iVar2 = FUN_000397f0();
  }
  else {
    iVar2 = FUN_000396e8(param_3);
  }
  if (iVar2 == 0) {
    FUN_000299e8(iVar1);
    return 0;
  }
  iVar3 = FUN_0002b200();
  if (iVar3 == 0) {
    FUN_00039764(iVar2);
    FUN_000299e8(iVar1);
    return 0;
  }
  iVar4 = FUN_00023a44();
  if (iVar4 == 0) {
LAB_0002d23a:
    uVar6 = 0;
    FUN_0002b244(iVar3);
    FUN_00039764(iVar2);
    FUN_000299e8(iVar1);
  }
  else {
    if (param_3 == 0) {
      iVar5 = FUN_00030acc(param_4,local_2c);
      if (iVar5 == 0) {
        FUN_00023a6c(iVar4);
        goto LAB_0002d23a;
      }
    }
    else {
      local_2c[0] = 0;
    }
    bVar7 = param_3 != 0;
    param_1[8] = iVar3;
    param_1[9] = local_2c[0];
    param_1[1] = param_2;
    param_1[3] = iVar1;
    param_1[4] = iVar2;
    param_1[5] = iVar4;
    *(byte *)(param_1 + 0x11) =
         *(byte *)(param_1 + 0x11) & 0xe0 | bVar7 << 4 | !bVar7 << 2 | bVar7 << 3;
    param_1[0xb] = 0;
    uVar6 = 1;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[10] = 0;
    param_1[6] = 0x3f00000;
    param_1[7] = 0x1000;
    *param_1 = 1;
    FUN_0002b334(iVar3,0x3f00000,0x1000,0x2d455,param_1);
  }
  return uVar6;
}
