// 功能：功能未能确认；引用 0x0805bd4c；检查 uVar4 < 0x50800000。
// 名称：FUN_0804df60
// 地址：0x804df60
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_0804df60(uint param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;

  uVar4 = param_1 & 0x7fffffff;
  if (uVar4 < 0x50800000) {
    if (uVar4 < 0x3ee00000) {
      if (uVar4 < 0x31000000) {
        uVar1 = FUN_08010908(param_1,0x7149f2ca);
        iVar5 = FUN_08010e90(uVar1,0x3f800000);
        if (iVar5 != 0) {
          return param_1;
        }
      }
      iVar5 = -1;
      uVar4 = param_1;
    }
    else {
      uVar1 = FUN_0804e190();
      if (uVar4 < 0x3f980000) {
        if (uVar4 < 0x3f300000) {
          uVar2 = FUN_08010908(uVar1,uVar1);
          uVar2 = FUN_08010904(uVar2,0x3f800000);
          uVar1 = FUN_08010908(uVar1,0x40000000);
          uVar4 = FUN_08010c80(uVar2,uVar1);
          iVar5 = 0;
        }
        else {
          uVar2 = FUN_08010904(uVar1,0x3f800000);
          uVar1 = FUN_08010908(uVar1,0x3f800000);
          uVar4 = FUN_08010c80(uVar2,uVar1);
          iVar5 = 1;
        }
      }
      else if (uVar4 < 0x401c0000) {
        uVar2 = FUN_08010904(uVar1,0x3fc00000);
        uVar1 = FUN_08010b18(uVar1,0x3fc00000);
        uVar1 = FUN_08010908(uVar1,0x3f800000);
        uVar4 = FUN_08010c80(uVar2,uVar1);
        iVar5 = 2;
      }
      else {
        uVar4 = FUN_08010c80(0xbf800000,uVar1);
        iVar5 = 3;
      }
    }
    uVar1 = FUN_08010b18(uVar4,uVar4);
    uVar2 = FUN_08010b18(uVar1,uVar1);
    uVar3 = FUN_08010b18(uVar2,0x3c8569d7);
    uVar3 = FUN_08010908(uVar3,0x3d4bda59);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010908(uVar3,0x3d886b35);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010908(uVar3,0x3dba2e6e);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010908(uVar3,0x3e124925);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010908(uVar3,0x3eaaaaab);
    uVar1 = FUN_08010b18(uVar3,uVar1);
    uVar3 = FUN_08010b18(uVar2,0xbd15a221);
    uVar3 = FUN_08010904(uVar3,0x3d6ef16b);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010904(uVar3,0x3d9d8795);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010904(uVar3,0x3de38e38);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010904(uVar3,0x3e4ccccd);
    uVar2 = FUN_08010b18(uVar3,uVar2);
    if (iVar5 == -1) {
      uVar1 = FUN_08010908(uVar1,uVar2);
      uVar1 = FUN_08010b18(uVar1,uVar4);
      uVar4 = FUN_08010904(uVar4,uVar1);
      return uVar4;
    }
    uVar1 = FUN_08010908(uVar1,uVar2);
    uVar1 = FUN_08010b18(uVar1,uVar4);
    uVar1 = FUN_08010904(uVar1,*(undefined4 *)(&LAB_0805bd5c + iVar5 * 4));
    uVar1 = FUN_08010904(uVar1,uVar4);
    uVar4 = FUN_08010904(*(undefined4 *)(&DAT_0805bd4c + iVar5 * 4),uVar1);
    if ((int)param_1 < 0) {
      return uVar4 + 0x80000000;
    }
  }
  else {
    if (0x7f800000 < uVar4) {
      uVar4 = FUN_08010908(param_1,param_1);
      return uVar4;
    }
    if ((int)param_1 < 1) {
      return 0xbfc90fdb;
    }
    uVar4 = 0x3fc90fdb;
  }
  return uVar4;
}
