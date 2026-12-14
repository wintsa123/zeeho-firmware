// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000cfb40、FUN_00020a34、FUN_000257a0、FUN_000256e6、FUN_000d126c，使用字符串 "Postpone network selection by %d seconds sinc…"，并访问全局量 LAB_000d1c70，根据条件分支处理。
// 名称：FUN_000d1bfc
// 地址：0xd1bfc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000d1bfc(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int local_1c;

  local_1c = 0;
  piVar6 = *(int **)(param_1 + 0xcc);
  iVar3 = param_1;
  iVar4 = param_2;
  iVar10 = param_3;
  if (((piVar6[0x96] == 0) || (piVar6[0x5f] == 0)) || (piVar6[3] == 0)) {
    iVar9 = 0;
    for (piVar6 = (int *)*piVar6; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      if (piVar6[0x8e] == 0) {
        iVar2 = FUN_000cfb40(param_1,piVar6);
        if (iVar2 == 0) goto LAB_000d1c70;
        if (iVar9 == 0) {
          iVar9 = iVar2;
        }
        else if (iVar2 <= iVar9) {
          iVar9 = iVar2;
        }
      }
    }
    if (0 < iVar9) {
      FUN_00020a34(param_1,2,
                   "Postpone network selection by %d seconds since all networks are disabled",iVar9)
      ;
      FUN_000257a0(&LAB_000d21cc_1,param_1,0);
      FUN_000256e6(iVar9,0,&LAB_000d21cc_1,param_1,0);
      return 0;
    }
  }
LAB_000d1c70:
  if (*(int *)(param_1 + 0xac4) == 0) {
    bVar1 = *(byte *)(param_1 + 0x366) & 0x7f;
    *(byte *)(param_1 + 0x366) = bVar1;
    iVar3 = FUN_000d126c(param_1,&local_1c,0,bVar1,iVar3,iVar4,iVar10);
    if (iVar3 == 0) {
      *(int *)(param_1 + 0x2d8) = *(int *)(param_1 + 0x2d8) + 1;
      FUN_00020a34(param_1,2,"No suitable network found");
      for (uVar7 = 0; uVar7 < *(uint *)(*(int *)(param_1 + 0xcc) + 8); uVar7 = uVar7 + 1) {
        for (iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0xcc) + 4) + uVar7 * 4); iVar3 != 0;
            iVar3 = *(int *)(iVar3 + 4)) {
          iVar4 = FUN_000cbd4c(param_1,iVar3);
          if ((iVar4 == 0) && ((*(int *)(iVar3 + 0x230) - 1U < 2 || (*(int *)(iVar3 + 0x230) == 5)))
             ) goto LAB_000d1d82;
        }
      }
      iVar3 = 0;
LAB_000d1d82:
      local_1c = iVar3;
      if (iVar3 == 0) {
        if (param_3 == 0) {
          return 0;
        }
        uVar8 = *(undefined4 *)(param_1 + 0x264);
        iVar3 = FUN_00051d90(param_1);
        if (iVar3 == 2) {
          return 2;
        }
        if (iVar3 == 1) {
          return 0;
        }
        if (((*(int *)(param_1 + 0xb70) == 0) && (*(int *)(param_1 + 0xb80) == 0)) &&
           (*(int *)(param_1 + 0xb74) == 0)) {
          iVar3 = *(int *)(param_1 + 0xcc);
          if (((*(int *)(iVar3 + 600) != 0) && (*(int *)(iVar3 + 0x17c) != 0)) &&
             (*(int *)(iVar3 + 0xc) != 0)) {
            FUN_00020a34(param_1,2,"Interworking: start ANQP fetch since no matching networks found"
                        );
            *(byte *)(param_1 + 0xd18) = *(byte *)(param_1 + 0xd18) & 0xf5 | 10;
            FUN_00066518(param_1);
            return param_3;
          }
          if ((*(int *)(param_1 + 0xcf0) < 1) && (iVar3 = FUN_00072e00(param_1), iVar3 == 0)) {
            iVar3 = FUN_000d59a6(param_1);
            if (iVar3 != 0) {
              FUN_000cf4ec(param_1,uVar8,0);
            }
            FUN_00020ae4(param_1,3,"CTRL-EVENT-NETWORK-NOT-FOUND ");
            return 0;
          }
          FUN_00020a34(param_1,2,"Use shorter wait during WPS processing");
          puVar5 = (undefined1 *)0x7a120;
        }
        else {
          puVar5 = &LAB_0003d090;
        }
        FUN_000cf4ec(param_1,0,puVar5);
        return 0;
      }
      FUN_00020a34(param_1,2,"Setup a new network");
      FUN_000cd0a8(param_1,0,local_1c);
    }
    else {
      if (((*(int *)(param_1 + 0xe8) != 0) || (*(uint *)(param_1 + 0x1c0) < 6)) ||
         ((*(int *)(param_1 + 0xf4) == 0 || (local_1c != *(int *)(param_1 + 0xf4))))) {
LAB_000d1cd6:
        *(int *)(param_1 + 0x2d4) = *(int *)(param_1 + 0x2d4) + 1;
        if ((*(int *)(param_1 + 0xf4) != local_1c) && (3 < *(uint *)(param_1 + 0x1c0))) {
          *(byte *)(param_1 + 0xd82) = *(byte *)(param_1 + 0xd82) | 0x20;
          FUN_000caca2(param_1,3);
        }
        iVar3 = FUN_000d1380(param_1,iVar3,local_1c);
        if (iVar3 < 0) {
          FUN_00020a34(param_1,2,"Connect failed");
          return -1;
        }
        if (param_2 == 0) {
          return 1;
        }
        FUN_000cf432(param_1);
        return param_2;
      }
      iVar4 = FUN_000cb9be(param_1);
      if (iVar4 == 0) {
        iVar4 = *(int *)(*(int *)(param_1 + 0xf4) + 0x10);
        if ((((iVar4 == 0) ||
             (iVar4 = FUN_0001e760(param_1,param_1 + 0xdc,iVar4,
                                   *(undefined4 *)(*(int *)(param_1 + 0xf4) + 0x14)), iVar4 == 0))
            && (iVar4 = FUN_0001ea3c(param_1,param_1 + 0xdc), iVar4 == 0)) ||
           ((iVar3 != iVar4 &&
            ((*(uint *)(iVar4 + 0x18) < *(uint *)(iVar3 + 0x18) ||
             (iVar4 = FUN_000d1874(param_1,iVar4,iVar3), iVar4 != 0)))))) goto LAB_000d1cd6;
      }
    }
    if (param_2 != 0) {
      FUN_000cf432(param_1);
    }
  }
  return 0;
}
