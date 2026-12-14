// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e46614、FUN_ram_02e6869e、BG2D_NAME、using、exceed，使用字符串 "[2DBG]BG2D_NAME(%d) using (%d) index exceed (…"，并访问全局量 DAT_ram_02eb5154，根据条件分支处理。
// 名称：FUN_ram_02e4671e
// 地址：0x2e4671e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4671e(uint param_1,uint param_2,int param_3,byte *param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_gp;

  if (param_2 != 0) {
    iVar2 = FUN_ram_02e46614();
    if (iVar2 == 2) {
      return 2;
    }
    if (iVar2 == 1) {
      iVar2 = 0;
      do {
        iVar3 = iVar2 + (uint)*(byte *)(unaff_gp + 0xf71) * 9;
        if (*(uint *)(&DAT_ram_02eb5154 + iVar3 * 8) == param_1) {
          if (param_2 <= *(uint *)(&DAT_ram_02eb5158 + iVar3 * 8)) {
            *param_4 = *(byte *)(unaff_gp + 0xf64 + iVar2);
            goto LAB_ram_02e4678a;
          }
          FUN_ram_02e6869e("[2DBG]BG2D_NAME(%d) using (%d) index exceed (%d)\n",param_1,param_2);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 9);
    }
    bVar1 = *(byte *)(unaff_gp + 0xf70);
    *param_4 = 0x80;
    for (uVar5 = (uint)bVar1; -1 < (char)(byte)uVar5; uVar5 = uVar5 + 1 & 0xff) {
      if (*(char *)(unaff_gp + 0xf74 + uVar5) == -1) {
        if (param_2 == 1) {
LAB_ram_02e467e8:
          *param_4 = (byte)uVar5;
          break;
        }
        if ((int)(uVar5 + param_2) < 0x81) {
          uVar4 = 1;
          do {
            if ((-1 < (char)(uVar4 + uVar5)) &&
               (*(char *)(unaff_gp + 0xf74 + (uVar4 + uVar5 & 0xff)) != -1)) break;
            uVar4 = uVar4 + 1 & 0xff;
          } while (uVar4 < param_2);
          if (uVar4 == param_2) goto LAB_ram_02e467e8;
        }
      }
    }
    if (*param_4 != 0x80) {
LAB_ram_02e4678a:
      for (uVar5 = 0; (uVar5 & 0xff) < param_2; uVar5 = uVar5 + 1) {
        *(char *)(unaff_gp + 0xf74 + uVar5 + (uint)*param_4) = (char)param_1;
      }
      if (3 < param_1) {
        if (param_5 == 0) {
          for (uVar5 = 0; (uVar5 & 0xff) < param_2; uVar5 = uVar5 + 1) {
            iVar2 = (*param_4 + uVar5) * 4;
            *(uint *)(iVar2 + -0x63ff5c00) = *(int *)(iVar2 + -0x63ff5c00) << 0x1c | 0x7000000;
          }
        }
        else {
          for (uVar5 = 0; (uVar5 & 0xff) < param_2; uVar5 = uVar5 + 1) {
            *(uint *)(&DAT_ram_9c00a380 + (*param_4 + uVar5 + 0x20) * 4) =
                 *(int *)(param_3 + uVar5 * 4) << 0x1c | 0x7000000;
          }
        }
      }
      return 0;
    }
    FUN_ram_02e6869e("[2DBG][%s]: NO FREE INDEX\n","DRV_2DBG_IdxAlloc");
  }
  return 2;
}
