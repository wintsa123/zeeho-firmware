// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02e6869e、FUN_ram_02e13922、FUN_ram_02e14110，使用字符串 "[%d] Supported_ID = %d "，并访问全局量 LAB_ram_02e1436e，根据条件分支处理。
// 名称：FUN_ram_02e14216
// 地址：0x2e14216
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e14216(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  int local_38;
  int local_34;

  bVar1 = *(byte *)(param_1 + 0x143);
  *(byte *)(param_1 + 0x144) = bVar1;
  if (bVar1 != 0) {
    iVar7 = *(int *)(param_1 + 0x37ac);
    uVar4 = FUN_ram_02d1b476((uint)bVar1 << 3);
    *(undefined4 *)(iVar7 + 0x34) = uVar4;
    iVar7 = *(int *)(*(int *)(param_1 + 0x37ac) + 0x34);
    if (iVar7 != 0) {
      FUN_ram_02d10b6c(iVar7,0,(uint)*(byte *)(param_1 + 0x143) << 3);
    }
    iVar7 = *(int *)(param_1 + 0x37fc);
    uVar4 = FUN_ram_02d1b476((uint)*(byte *)(param_1 + 0x143) << 3);
    *(undefined4 *)(iVar7 + 8) = uVar4;
    iVar7 = *(int *)(*(int *)(param_1 + 0x37fc) + 8);
    if (iVar7 != 0) {
      FUN_ram_02d10b6c(iVar7,0,(uint)*(byte *)(param_1 + 0x143) << 3);
    }
  }
  iVar7 = 0;
  bVar3 = false;
  iVar11 = 0;
  iVar12 = param_1 + 0x100;
  pbVar13 = (byte *)(param_1 + 0x116);
  do {
    if ((int)(uint)*(byte *)(param_1 + 0x143) <= iVar11) {
      *(char *)(param_1 + 0x144) = (char)iVar7;
      puVar10 = (undefined1 *)(param_1 + 0x12a);
      for (iVar7 = 0; iVar7 < (int)(uint)*(byte *)(param_1 + 0x144); iVar7 = iVar7 + 1) {
        uVar2 = *puVar10;
        puVar10 = puVar10 + 1;
        FUN_ram_02e6869e("[%d] Supported_ID = %d\n",iVar7,uVar2);
      }
      return;
    }
    FUN_ram_02e13922(param_1,iVar11);
    FUN_ram_02e14110(param_1,iVar11);
    iVar8 = iVar12 + (uint)*pbVar13 * 0xb0;
    piVar9 = (int *)(iVar8 + 0xd8);
    *piVar9 = 1;
    uVar5 = *(uint *)(iVar8 + 0xdc);
    if (uVar5 < 2) {
LAB_ram_02e1436e:
      *piVar9 = 0;
    }
    else if (uVar5 < 5) {
LAB_ram_02e1435e:
      iVar8 = iVar12 + iVar7;
      iVar7 = iVar7 + 1;
      *(byte *)(iVar8 + 0x2a) = *pbVar13;
    }
    else {
      if (uVar5 != 7) goto LAB_ram_02e1436e;
      bVar1 = *pbVar13;
      iVar8 = iVar12 + (uint)bVar1 * 0xb0;
      if (*(int *)(iVar8 + 0x120) == 1) {
        if ((*(int *)(iVar8 + 300) != 0) && (*(int *)(iVar8 + 0x130) != 0)) {
          *piVar9 = 0;
        }
        if (*(int *)(iVar12 + (uint)bVar1 * 0xb0 + 0x140) != 0) {
          *piVar9 = 0;
        }
      }
      if (*piVar9 == 1) {
        puVar6 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x37ac) + 0x34) + iVar11 * 8);
        FUN_ram_02e1c012(puVar6[1],*puVar6);
        FUN_ram_02e1cbfa(&local_38,&local_34);
        FUN_ram_02e6869e("[%s] subpicture (%dx%d) ","MKV_SetAVDSubtitleParam",local_38,local_34);
        if ((local_38 < 0x2d1) && (local_34 < 0x241)) {
          FUN_ram_02e6869e("\n");
          goto LAB_ram_02e1435e;
        }
        *piVar9 = 0;
        FUN_ram_02e6869e("is larger than (720x576). It is not support\n");
      }
    }
    if (bVar3) {
LAB_ram_02e14380:
      bVar3 = true;
    }
    else if (*piVar9 == 1) {
      *(char *)(param_1 + 0x140) = (char)iVar11;
      goto LAB_ram_02e14380;
    }
    iVar11 = iVar11 + 1;
    pbVar13 = pbVar13 + 1;
  } while( true );
}
