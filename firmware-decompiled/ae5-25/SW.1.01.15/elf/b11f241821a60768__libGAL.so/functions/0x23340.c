// 功能：实现 gcoSURF_WrapUserMemory：处理相关业务逻辑；调用 gcoSURF_Construct、FUN_000378e0、FUN_00020638、FUN_0001b29c、gcoSURF_Destroy，操作全局量 DAT_00055534、LAB_0002347c，根据条件分支处理，读写参数对象字段。
// 名称：gcoSURF_WrapUserMemory
// 地址：0x23340
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoSURF_WrapUserMemory
              (undefined4 param_1,int param_2,undefined4 param_3,uint param_4,undefined4 param_5,
              uint param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,int *param_10)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  piVar9 = &local_38;
  local_38 = 0;
  param_6 = param_6 | 0x200;
  DAT_00055534 = DAT_00055534 + 1;
  uVar8 = 7;
  iVar1 = gcoSURF_Construct();
  iVar6 = local_38;
  if (iVar1 < 0) {
LAB_0002347c:
    iVar6 = local_38;
    if (local_38 == 0) goto LAB_00023464;
  }
  else {
    if (*(int *)(local_38 + 0x10) - 0x1f6U < 6) {
      uVar5 = *(uint *)(local_38 + 0x28);
      uVar7 = 1;
    }
    else {
      uVar7 = *(uint *)(local_38 + 0x34) >> 3;
      iVar1 = FUN_000378e0(*(undefined4 *)(local_38 + 0x28),*(undefined4 *)(local_38 + 0x18c));
      iVar2 = FUN_000378e0(*(undefined4 *)(iVar6 + 0x194),*(undefined1 *)(iVar6 + 0x198));
      uVar5 = (uint)(iVar2 * iVar1) >> 3;
    }
    if (uVar5 == param_4) {
LAB_000233b4:
      FUN_00020638(iVar6);
      iVar1 = local_38;
      if (*(uint *)(local_38 + 0x4c) == param_4) {
        iVar6 = *(int *)(local_38 + 0x50);
      }
      else {
        *(uint *)(local_38 + 0x4c) = param_4;
        iVar6 = FUN_000378e0(*(undefined4 *)(local_38 + 0x2c),*(undefined4 *)(iVar6 + 400));
        iVar6 = param_4 * iVar6;
        *(int *)(iVar1 + 0x50) = iVar6;
      }
      uVar8 = FUN_000378e0(uVar5,uVar7);
      *(undefined4 *)(iVar1 + 0x28) = uVar8;
      iVar6 = *(int *)(iVar1 + 0x200) * iVar6;
      local_30 = param_9;
      local_2c = param_8;
      *(int *)(iVar1 + 0x54) = iVar6;
      *(uint *)(iVar1 + 0x58) = iVar6 * (uint)*(byte *)(iVar1 + 0x198);
      iVar1 = FUN_0001b29c(&local_30,&local_34);
      if (-1 < iVar1) {
        *(undefined4 *)(local_38 + 0xa8) = local_34;
        DAT_00055534 = DAT_00055534 + 1;
        *(undefined4 *)(local_38 + 0x6c) = 7;
        *(undefined4 *)(local_38 + 0xa0) = *(undefined4 *)(local_38 + 0x58);
        *param_10 = local_38;
        return 0;
      }
      goto LAB_0002347c;
    }
    if (((*(int *)(iVar6 + 8) == 6) && (uVar4 = *(uint *)(iVar6 + 0x4c), param_2 * uVar7 <= uVar4))
       && (uVar3 = uVar7 * 4 - 1, (uVar3 & uVar4) == 0)) {
      uVar8 = FUN_000378e0(param_4,uVar7,uVar3,uVar4,param_6,param_7,uVar8,piVar9);
      *(undefined4 *)(iVar6 + 0x28) = uVar8;
      goto LAB_000233b4;
    }
    iVar1 = -0xd;
  }
  gcoSURF_Destroy(iVar6);
LAB_00023464:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055534 = DAT_00055534 + 1;
  return iVar1;
}
