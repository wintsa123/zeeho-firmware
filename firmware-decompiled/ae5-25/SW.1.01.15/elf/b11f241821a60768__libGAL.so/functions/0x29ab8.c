// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gcoOS_Allocate、memset、gcoOS_Print、gcoOS_StrDup、gcoOS_Free，使用字符串 "GAL: Invalid product type"，并访问全局量 DAT_00055540，按多分支选择处理路径。
// 名称：FUN_00029ab8
// 地址：0x29ab8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00029ab8(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  undefined1 *local_24 [2];

  if (param_2 == 0) {
    iVar2 = -1;
    DAT_00055540 = DAT_00055540 + 2;
  }
  else {
    DAT_00055540 = DAT_00055540 + 1;
    iVar2 = gcoOS_Allocate(0,0x20,local_24);
    if (-1 < iVar2) {
      memset(local_24[0],0,0x20);
      puVar4 = *(uint **)(param_1 + 0x6c);
      if (*(int *)(param_1 + 0x360) == 0) {
        iVar9 = 8;
        uVar5 = *puVar4;
        if ((puVar4[0x11] & 2) != 0) {
          uVar5 = 0x2000;
        }
        *local_24[0] = 0x47;
        local_24[0][1] = 0x43;
        bVar1 = false;
        pcVar8 = local_24[0] + 2;
        do {
          if (uVar5 >> 0x1c != 0) {
            bVar1 = true;
          }
          pcVar3 = pcVar8;
          if (bVar1) {
            pcVar3 = pcVar8 + 1;
            *pcVar8 = (byte)(uVar5 >> 0x1c) + 0x30;
            bVar1 = true;
          }
          iVar9 = iVar9 + -1;
          uVar5 = uVar5 << 4;
          pcVar8 = pcVar3;
        } while (iVar9 != 0);
        if (*(int *)(*(int *)(param_1 + 0x6c) + 0x44) << 0x1e < 0) {
          *pcVar3 = '+';
        }
      }
      else {
        uVar5 = puVar4[0x10];
        uVar6 = (uVar5 & 0xffffff) >> 4;
        switch((uVar5 & 0xfffffff) >> 0x18) {
        case 0:
          pcVar8 = local_24[0] + 2;
          *local_24[0] = 0x47;
          local_24[0][1] = 0x43;
          break;
        case 1:
          *local_24[0] = 0x44;
          pcVar8 = local_24[0] + 3;
          local_24[0][1] = 0x45;
          local_24[0][2] = 0x43;
          break;
        case 2:
          pcVar8 = local_24[0] + 2;
          *local_24[0] = 0x44;
          local_24[0][1] = 0x43;
          break;
        case 3:
          pcVar8 = local_24[0] + 2;
          *local_24[0] = 0x56;
          local_24[0][1] = 0x47;
          break;
        case 4:
          pcVar8 = local_24[0] + 2;
          *local_24[0] = 0x53;
          local_24[0][1] = 0x43;
          break;
        default:
          pcVar8 = local_24[0] + 2;
          *local_24[0] = 0x3f;
          local_24[0][1] = 0x3f;
          gcoOS_Print("GAL: Invalid product type");
        }
        iVar9 = 8;
        bVar1 = false;
        while (iVar9 = iVar9 + -1, pcVar3 = pcVar8, uVar7 = uVar6, iVar9 != 0) {
          while( true ) {
            uVar6 = uVar7 << 4;
            if ((uVar7 & 0xfffffff) >> 0x18 != 0) {
              bVar1 = true;
            }
            pcVar8 = pcVar3;
            if (!bVar1) break;
            iVar9 = iVar9 + -1;
            pcVar8 = pcVar3 + 1;
            *pcVar3 = (byte)(uVar6 >> 0x1c) + 0x30;
            bVar1 = true;
            pcVar3 = pcVar8;
            uVar7 = uVar6;
            if (iVar9 == 0) goto LAB_00029bce;
          }
        }
LAB_00029bce:
        switch(uVar5 & 0xf) {
        case 1:
          *pcVar8 = 'N';
          break;
        case 2:
          *pcVar8 = 'L';
          break;
        case 3:
          *pcVar8 = 'U';
          pcVar8[1] = 'L';
          break;
        case 4:
          *pcVar8 = 'X';
          pcVar8[1] = 'S';
          break;
        case 5:
          *pcVar8 = 'N';
          pcVar8[1] = 'U';
          break;
        case 6:
          *pcVar8 = 'N';
          pcVar8[1] = 'L';
        }
      }
      gcoOS_StrDup(0,local_24[0],param_2);
      gcoOS_Free(0,local_24[0]);
      local_24[0] = (undefined1 *)0x0;
    }
    gcoOS_DebugStatus2Name(iVar2);
    DAT_00055540 = DAT_00055540 + 1;
  }
  return iVar2;
}
