// 功能：单精度反正弦内核，分开处理正负 1、超出定义域和不同幅度区间。
// 名称：FUN_0804cc58
// 地址：0x804cc58
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_0804cc58(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;

  uVar7 = param_1 & 0x7fffffff;
  if (uVar7 == 0x3f800000) {
    uVar1 = FUN_08010b18(param_1,0x3fc90fdb,param_3,param_4,param_4);
    uVar3 = FUN_08010b18(param_1,0xb33bbd2e);
    uVar7 = FUN_08010908(uVar1,uVar3);
    return uVar7;
  }
  if (uVar7 < 0x3f800001) {
    if (uVar7 < 0x3f000000) {
      if (0x31ffffff < uVar7) {
        uVar1 = FUN_08010b18(param_1,param_1,param_3,param_4,param_4);
        uVar3 = FUN_08010b18(uVar1,0x3811ef08);
        uVar3 = FUN_08010908(uVar3,0x3a4f7f04);
        uVar3 = FUN_08010b18(uVar3,uVar1);
        uVar3 = FUN_08010904(uVar3,0x3d241146);
        uVar3 = FUN_08010b18(uVar3,uVar1);
        uVar3 = FUN_08010908(uVar3,0x3e4e0aa8);
        uVar3 = FUN_08010b18(uVar3,uVar1);
        uVar3 = FUN_08010904(uVar3,0x3ea6b090);
        uVar3 = FUN_08010b18(uVar3,uVar1);
        uVar3 = FUN_08010908(uVar3,0x3e2aaaab);
        uVar3 = FUN_08010b18(uVar3,uVar1);
        uVar4 = FUN_08010b18(uVar1,0x3d9dc62e);
        uVar4 = FUN_08010904(uVar4,0x3f303361);
        uVar4 = FUN_08010b18(uVar4,uVar1);
        uVar4 = FUN_08010908(uVar4,0x4001572d);
        uVar4 = FUN_08010b18(uVar4,uVar1);
        uVar4 = FUN_08010904(uVar4,0x4019d139);
        uVar1 = FUN_08010b18(uVar4,uVar1);
        uVar1 = FUN_08010908(uVar1,0x3f800000);
        uVar1 = FUN_08010c80(uVar3,uVar1);
        uVar1 = FUN_08010b18(uVar1,param_1);
        uVar7 = FUN_08010908(uVar1,param_1);
        return uVar7;
      }
      uVar1 = FUN_08010908(param_1,0x7149f2ca);
      iVar2 = FUN_08010e90(uVar1,0x3f800000);
      if (iVar2 != 0) {
        return param_1;
      }
    }
    uVar1 = FUN_0804e190(param_1);
    uVar1 = FUN_08010904(0x3f800000,uVar1);
    uVar1 = FUN_08010b18(uVar1,0x3f000000);
    uVar3 = FUN_08010b18(uVar1,0x3811ef08);
    uVar3 = FUN_08010908(uVar3,0x3a4f7f04);
    uVar3 = FUN_08010b18(uVar3,uVar1);
    uVar3 = FUN_08010904(uVar3,0x3d241146);
    uVar3 = FUN_08010b18(uVar3,uVar1);
    uVar3 = FUN_08010908(uVar3,0x3e4e0aa8);
    uVar3 = FUN_08010b18(uVar3,uVar1);
    uVar3 = FUN_08010904(uVar3,0x3ea6b090);
    uVar3 = FUN_08010b18(uVar3,uVar1);
    uVar3 = FUN_08010908(uVar3,0x3e2aaaab);
    uVar3 = FUN_08010b18(uVar3,uVar1);
    uVar4 = FUN_08010b18(uVar1,0x3d9dc62e);
    uVar4 = FUN_08010904(uVar4,0x3f303361);
    uVar4 = FUN_08010b18(uVar4,uVar1);
    uVar4 = FUN_08010908(uVar4,0x4001572d);
    uVar4 = FUN_08010b18(uVar4,uVar1);
    uVar4 = FUN_08010904(uVar4,0x4019d139);
    uVar4 = FUN_08010b18(uVar4,uVar1);
    uVar4 = FUN_08010908(uVar4,0x3f800000);
    uVar5 = FUN_0804d2e8(uVar1);
    if (uVar7 < 0x3f79999a) {
      uVar6 = FUN_08010908(uVar5,uVar5);
      uVar3 = FUN_08010c80(uVar3,uVar4);
      uVar3 = FUN_08010b18(uVar6,uVar3);
      uVar7 = uVar5 & 0xfffff000;
      uVar4 = FUN_08010b18(uVar7,uVar7);
      uVar1 = FUN_08010904(uVar1,uVar4);
      uVar4 = FUN_08010908(uVar5,uVar7);
      uVar1 = FUN_08010c80(uVar1,uVar4);
      uVar1 = FUN_08010908(uVar1,uVar1);
      uVar1 = FUN_08010904(0xb33bbd2e,uVar1);
      uVar1 = FUN_08010904(uVar3,uVar1);
      uVar3 = FUN_08010908(uVar7,uVar7);
      uVar3 = FUN_08010904(0x3f490fdb,uVar3);
      uVar1 = FUN_08010904(uVar1,uVar3);
      uVar7 = FUN_08010904(0x3f490fdb,uVar1);
    }
    else {
      uVar1 = FUN_08010c80(uVar3,uVar4);
      uVar1 = FUN_08010b18(uVar1,uVar5);
      uVar1 = FUN_08010908(uVar1,uVar5);
      uVar1 = FUN_08010908(uVar1,uVar1);
      uVar1 = FUN_08010908(uVar1,0x333bbd2e);
      uVar7 = FUN_08010904(0x3fc90fdb,uVar1);
    }
    if ((int)param_1 < 1) {
      return uVar7 + 0x80000000;
    }
  }
  else {
    uVar1 = FUN_08010904(param_1,param_1);
    uVar7 = FUN_08010c80(uVar1,uVar1);
  }
  return uVar7;
}
