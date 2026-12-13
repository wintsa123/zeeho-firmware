// 功能：功能未能确认；检查 uVar6 < 0x32000000；调用 0x8010ea4、0x8010b18、0x8010908。
// 名称：FUN_0804d398
// 地址：0x804d398
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0804d398(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;

  uVar6 = param_1 & 0x7fffffff;
  if (uVar6 < 0x32000000) {
    iVar1 = FUN_08010ea4();
    if (iVar1 == 0) {
      return 0x3f800000;
    }
    uVar2 = FUN_08010b18(param_1,param_1);
    uVar3 = FUN_08010b18(uVar2,0xad47d74e);
    uVar3 = FUN_08010908(uVar3,0x310f74f6);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010904(uVar3,0x3493f27c);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010908(uVar3,0x37d00d01);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010904(uVar3,0x3ab60b61);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010908(uVar3,0x3d2aaaab);
    uVar3 = FUN_08010b18(uVar3,uVar2);
  }
  else {
    uVar2 = FUN_08010b18(param_1,param_1,param_3,param_4,param_4);
    uVar3 = FUN_08010b18(uVar2,0xad47d74e);
    uVar3 = FUN_08010908(uVar3,0x310f74f6);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010904(uVar3,0x3493f27c);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010908(uVar3,0x37d00d01);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010904(uVar3,0x3ab60b61);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010908(uVar3,0x3d2aaaab);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    if (0x3e999999 < uVar6) {
      if (uVar6 < 0x3f480001) {
        iVar1 = uVar6 - 0x1000000;
        uVar4 = FUN_08010904(0x3f800000,iVar1);
      }
      else {
        uVar4 = 0x3f380000;
        iVar1 = 0x3e900000;
      }
      uVar5 = FUN_08010b18(uVar2,0x3f000000);
      uVar5 = FUN_08010904(uVar5,iVar1);
      uVar2 = FUN_08010b18(uVar2,uVar3);
      uVar3 = FUN_08010b18(param_1,param_2);
      uVar2 = FUN_08010904(uVar2,uVar3);
      uVar2 = FUN_08010904(uVar5,uVar2);
      uVar2 = FUN_08010904(uVar4,uVar2);
      return uVar2;
    }
  }
  uVar4 = FUN_08010b18(uVar2,0x3f000000);
  uVar2 = FUN_08010b18(uVar2,uVar3);
  uVar3 = FUN_08010b18(param_1,param_2);
  uVar2 = FUN_08010904(uVar2,uVar3);
  uVar2 = FUN_08010904(uVar4,uVar2);
  uVar2 = FUN_08010904(0x3f800000,uVar2);
  return uVar2;
}
