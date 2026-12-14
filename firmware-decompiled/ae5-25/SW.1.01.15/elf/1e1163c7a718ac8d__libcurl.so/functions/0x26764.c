// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cdc0、FUN_0003bd58、FUN_00020dc4、SBORROW4、FUN_00050654，使用字符串 "APPE %s"，并访问全局量 LAB_00026824，根据条件分支处理。
// 名称：FUN_00026764
// 地址：0x26764
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00026764(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r1;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;

  puVar7 = (uint *)(param_1 + 0xa88);
  iVar6 = *(int *)(param_1 + 0xc);
  iVar4 = *(int *)(param_1 + 0xa8c);
  if (*puVar7 == 0 && iVar4 == 0) {
LAB_00026824:
    if ((int)((uint)*(byte *)(param_1 + 0x674) << 0x1d) < 0) {
      pcVar3 = "APPE %s";
    }
    else {
      pcVar3 = "STOR %s";
    }
  }
  else {
    if (param_2 == 0) {
      if (iVar4 < 0) {
        iVar4 = FUN_0003cdc0(param_1,iVar6 + 0x248,"SIZE %s",*(undefined4 *)(iVar6 + 0x29c));
        if (iVar4 == 0) {
          *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 0x19;
          return 0;
        }
        return iVar4;
      }
    }
    else if (iVar4 < (int)(uint)(*puVar7 == 0)) goto LAB_00026824;
    iVar4 = *(int *)(param_1 + 0x10c);
    if (*(int *)(iVar6 + 0x1dc) != 0) {
      FUN_0003bd58(param_1,1);
      iVar1 = (**(code **)(iVar6 + 0x1dc))
                        (*(undefined4 *)(iVar6 + 0x1e0),extraout_r1,*puVar7,
                         *(undefined4 *)(param_1 + 0xa8c),0);
      FUN_0003bd58(param_1,0);
      if (iVar1 != 0) {
        if (iVar1 != 2) {
          FUN_00020dc4(param_1,"Could not seek stream");
          return 0x1f;
        }
        uVar2 = *puVar7;
        iVar1 = *(int *)(param_1 + 0xa8c);
        uVar8 = 0;
        iVar9 = 0;
        do {
          uVar5 = *(uint *)(param_1 + 0x470);
          iVar1 = (iVar1 - iVar9) - (uint)(uVar2 < uVar8);
          bVar10 = uVar5 < uVar2 - uVar8;
          if ((int)(-(uint)bVar10 - iVar1) < 0 ==
              (SBORROW4(0,iVar1) != SBORROW4(-iVar1,(uint)bVar10))) {
            uVar5 = FUN_00050654();
          }
          uVar2 = (**(code **)(param_1 + 0xac8))
                            (*(undefined4 *)(param_1 + 0x7d8),1,uVar5,
                             *(undefined4 *)(param_1 + 0xacc));
          bVar10 = CARRY4(uVar8,uVar2);
          uVar8 = uVar8 + uVar2;
          iVar9 = iVar9 + (uint)bVar10;
          if (uVar2 == 0 || uVar5 < uVar2) {
            FUN_00020dc4(param_1,"Failed to read data");
            return 0x1f;
          }
          uVar2 = *puVar7;
          iVar1 = *(int *)(param_1 + 0xa8c);
        } while ((int)((iVar9 - iVar1) - (uint)(uVar8 < uVar2)) < 0 !=
                 (SBORROW4(iVar9,iVar1) != SBORROW4(iVar9 - iVar1,(uint)(uVar8 < uVar2))));
      }
    }
    uVar2 = *(uint *)(param_1 + 0xac0);
    if (*(int *)(param_1 + 0xac4) < (int)(uint)(uVar2 == 0)) {
      pcVar3 = "APPE %s";
    }
    else {
      uVar8 = uVar2 - *puVar7;
      iVar1 = (*(int *)(param_1 + 0xac4) - *(int *)(param_1 + 0xa8c)) - (uint)(uVar2 < *puVar7);
      *(uint *)(param_1 + 0xac0) = uVar8;
      *(int *)(param_1 + 0xac4) = iVar1;
      if (iVar1 < (int)(uint)(uVar8 == 0)) {
        FUN_00020e30(param_1,"File already completely uploaded");
        FUN_0004afa8(param_1,0xffffffff,0xffffffff,0xffffffff,0,0xffffffff);
        iVar6 = *(int *)(param_1 + 0xc);
        *(undefined4 *)(iVar4 + 8) = 2;
        *(undefined1 *)(iVar6 + 0x2de) = 0;
        return 0;
      }
      pcVar3 = "APPE %s";
    }
  }
  iVar4 = FUN_0003cdc0(param_1,iVar6 + 0x248,pcVar3,*(undefined4 *)(iVar6 + 0x29c));
  if (iVar4 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 0x21;
  }
  return iVar4;
}
