// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e6869e、s、FUN_ram_02d73b5c、FUN_ram_02d73ade、FUN_ram_02d6cc1c，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d6d234
// 地址：0x2d6d234
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d6d234(undefined1 param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int unaff_gp;
  ushort local_36;
  uint local_34;

  if (*(int *)(unaff_gp + -0x254c) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x5e4,"_DVDVR_Prepare_Title_Info");
    iVar6 = -3;
  }
  else {
    if (*(int *)(*(int *)(unaff_gp + -0x254c) + 0x7c) != 0) {
      FUN_ram_02d73b5c();
      *(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x7c) = 0;
    }
    iVar8 = *(int *)(unaff_gp + -0x254c);
    uVar3 = FUN_ram_02d73ade(0x18);
    *(undefined4 *)(iVar8 + 0x7c) = uVar3;
    if (*(int *)(*(int *)(unaff_gp + -0x254c) + 0x7c) == 0) {
      iVar6 = -2;
    }
    else {
      FUN_ram_02d6cc1c(3);
      FUN_ram_02d6d1e2(param_1);
      piVar7 = *(int **)(*(int *)(unaff_gp + -0x254c) + 0x7c);
      local_34 = local_34 & 0xffffff00;
      FUN_ram_02d6d020(&local_34);
      if ((local_34 & 0xff) == 0) {
        uVar2 = FUN_ram_02d6eed6();
        *(undefined2 *)(piVar7 + 2) = uVar2;
        *(undefined2 *)((int)piVar7 + 10) = uVar2;
        puVar4 = *(undefined1 **)(*(int *)(unaff_gp + -0x254c) + 0x40);
        uVar2 = *(undefined2 *)(*(int *)(puVar4 + 4) + (uint)*(byte *)((int)piVar7 + 6) * 0xc + -10)
        ;
        *piVar7 = (int)puVar4;
        *(undefined2 *)(piVar7 + 3) = uVar2;
        uVar1 = *puVar4;
      }
      else {
        puVar4 = *(undefined1 **)(*(int *)(unaff_gp + -0x254c) + 0x44);
        iVar8 = FUN_ram_02d6ef1c(*(undefined1 *)((int)piVar7 + 6));
        *(undefined2 *)(piVar7 + 2) = 1;
        *(undefined2 *)((int)piVar7 + 10) = 1;
        iVar8 = iVar8 * 0xc + -0xc + *(int *)(puVar4 + 0xc);
        uVar2 = *(undefined2 *)(iVar8 + 2);
        *piVar7 = iVar8;
        *(undefined2 *)(piVar7 + 3) = uVar2;
        uVar1 = *puVar4;
      }
      *(undefined1 *)((int)piVar7 + 5) = uVar1;
      local_36 = 0;
      iVar8 = *(int *)(*(int *)(unaff_gp + -0x254c) + 0x7c);
      if (*(int *)(*(int *)(unaff_gp + -0x254c) + 0x80) != 0) {
        FUN_ram_02d73b5c();
        *(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x80) = 0;
      }
      iVar6 = *(int *)(unaff_gp + -0x254c);
      uVar3 = FUN_ram_02d73ade((uint)*(ushort *)(iVar8 + 0xc) * 0x14);
      *(undefined4 *)(iVar6 + 0x80) = uVar3;
      if (*(int *)(*(int *)(unaff_gp + -0x254c) + 0x80) == 0) {
        FUN_ram_02e6869e("[-VR] pDVDMinusVRPECellInfo safeMalloc fail!!\n");
        iVar6 = -2;
      }
      else {
        iVar6 = FUN_ram_02d71f98(&local_34);
        if (iVar6 == 0) {
          iVar5 = FUN_ram_02d73940(&local_36,local_34);
          if (iVar5 == 0) {
            uVar3 = FUN_ram_02d73ade((uint)local_36 << 3);
            FUN_ram_02d10b6c(uVar3,0,(uint)local_36 << 3);
            for (uVar9 = 0; iVar6 = iVar5, uVar9 < *(ushort *)(iVar8 + 0xc);
                uVar9 = uVar9 + 1 & 0xffff) {
              iVar6 = *(int *)(*(int *)(unaff_gp + -0x254c) + 0x80);
              iVar6 = FUN_ram_02d73318(iVar6,iVar6 + uVar9 * 0x14,
                                       *(ushort *)(iVar8 + 10) + uVar9 & 0xffff,uVar3,local_34);
              if (iVar6 != 0) {
                FUN_ram_02e6869e("[-VR] Read Cell Info Failed\n");
                FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x5a8,
                                 "_DVDVR_Read_Cells_By_Title");
                FUN_ram_02d73b5c(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x80));
                *(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x80) = 0;
                break;
              }
            }
            FUN_ram_02d73b5c(uVar3);
            FUN_ram_02d639d4(local_34);
          }
          else {
            FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x599,
                             "_DVDVR_Read_Cells_By_Title");
            FUN_ram_02d73b5c(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x80));
            *(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x80) = 0;
            iVar6 = iVar5;
          }
        }
        else {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x590,"_DVDVR_Read_Cells_By_Title"
                          );
          FUN_ram_02d73b5c(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x80));
          *(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x80) = 0;
        }
        if (iVar6 == 0) {
          return 0;
        }
      }
      FUN_ram_02d6cc1c(2);
    }
  }
  return iVar6;
}
