// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e48576、FUN_ram_02e484da、FUN_ram_02e6869e、FUN_ram_02da3130、FUN_ram_02d85f94，使用字符串 "[Aud_Parser] ALERT!! BS start address error !…"，并访问全局量 LAB_ram_02d86992，根据条件分支处理。
// 名称：FUN_ram_02d868b0
// 地址：0x2d868b0
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d868b0(int *param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int unaff_gp;

  iVar9 = param_1[5];
  puVar10 = (undefined1 *)param_1[1];
  puVar11 = (undefined1 *)param_1[2];
  uVar1 = *(undefined1 *)(iVar9 + 0x1b0);
  iVar14 = *param_1;
  iVar3 = FUN_ram_02e48576(uVar1);
  iVar12 = (int)puVar11 - (int)puVar10;
  puVar4 = (undefined1 *)FUN_ram_02e484da(uVar1);
  if (puVar4 == (undefined1 *)0x0) {
    if (*(int *)(unaff_gp + -0x1defc) == 0xa123) {
      FUN_ram_02e6869e("[Aud_Parser] ALERT!! BS start address error !!! Line:%d \n",0x10ae);
    }
    return false;
  }
  puVar8 = puVar4 + *(int *)(iVar9 + 0x1b4);
  puVar5 = *(undefined1 **)(*(int *)(iVar9 + 0x118) + *(int *)(iVar9 + 0x124) * 0x18);
  if (puVar5 == (undefined1 *)0x0) {
    puVar5 = puVar4;
  }
  if (puVar8 < puVar5) {
    puVar5 = puVar5 + (-0x80 - (int)puVar8);
  }
  else {
    puVar5 = puVar4 + ((iVar3 - (int)puVar8) - (uint)(puVar5 == puVar4));
  }
  if ((int)puVar5 < 1) {
    FUN_ram_02da3130(0,1,param_1);
  }
  else {
    iVar6 = *(int *)(iVar9 + 0x30);
    uVar13 = iVar12 * (uint)(iVar12 < iVar6) | iVar6 * (uint)(iVar6 <= iVar12);
    iVar12 = *(int *)(iVar9 + 0x84) - *(int *)(iVar9 + 0x88);
    uVar13 = uVar13 * ((int)uVar13 < iVar12) | iVar12 * (uint)(iVar12 <= (int)uVar13);
    uVar13 = uVar13 * ((int)uVar13 < (int)puVar5) | (int)puVar5 * (uint)((int)puVar5 <= (int)uVar13)
    ;
    if (0 < (int)uVar13) {
      puVar7 = puVar10 + uVar13;
      puVar5 = puVar5 + (int)puVar10;
      do {
        puVar2 = puVar10 + iVar14;
        puVar10 = puVar10 + 1;
        *puVar8 = *puVar2;
        puVar8 = puVar8 + 1;
        iVar6 = *(int *)(iVar9 + 0x88) + 1;
        iVar12 = *(int *)(iVar9 + 0x30) + -1;
        *(int *)(iVar9 + 0x88) = iVar6;
        *(int *)(iVar9 + 0x30) = iVar12;
        if (puVar4 + iVar3 <= puVar8) {
          puVar8 = puVar4;
        }
        if (puVar10 == puVar5) goto LAB_ram_02d86992;
      } while (puVar10 != puVar7);
      puVar5 = puVar10;
LAB_ram_02d86992:
      iVar3 = *(int *)(iVar9 + 0x84);
      param_1[1] = (int)puVar5;
      *(int *)(iVar9 + 0x1b4) = (int)puVar8 - (int)puVar4;
      if (iVar6 == iVar3) {
        *(undefined4 *)(iVar9 + 0x88) = 0;
        *(code **)(iVar9 + 8) = FUN_ram_02d84238;
      }
      if (iVar12 < 1) {
        if ((*(int *)(iVar9 + 0x1ac) != 0) && (*(int *)(iVar9 + 0x188) == -1)) {
          *(undefined4 *)(iVar9 + 0x15c) = 0;
          *(undefined4 *)(iVar9 + 0x188) = *(undefined4 *)(iVar9 + 0x11c);
        }
        *(undefined1 **)(*(int *)(iVar9 + 0x44) + 8) = puVar8;
        iVar3 = FUN_ram_02d85f94(param_1);
        *(undefined4 *)(iVar9 + 0x44) = 0;
        *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar9 + 0x24);
        if (iVar3 == 2) {
          if (*(int *)(unaff_gp + -0x1defc) == 0xa123) {
            FUN_ram_02e6869e("[Aud_Parser] ALERT!! FLOWCTRL_BREAK Line:%d ip:%x il:%x\n",0x1104,
                             param_1[1],param_1[2]);
            return (bool)2;
          }
          return (bool)2;
        }
      }
      return puVar5 != puVar11;
    }
  }
  return true;
}
