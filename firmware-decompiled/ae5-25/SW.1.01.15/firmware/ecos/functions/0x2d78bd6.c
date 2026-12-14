// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d76360、FUN_ram_02d77cf0、FUN_ram_02d1adfc，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d78df4，根据条件分支处理。
// 名称：FUN_ram_02d78bd6
// 地址：0x2d78bd6
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ram_02d78bd6(void)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  ushort uVar4;
  uint uVar5;
  int unaff_gp;
  char local_2c;
  byte local_2b;
  ushort local_2a;
  int local_28;
  uint local_24 [3];

  local_2a = 0;
  local_28 = 0;
  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xe5c,"CDDA_NAV_Next");
    return -3;
  }
  FUN_ram_02d76360(&local_2b);
  FUN_ram_02d77cf0(&local_28);
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10),0xffffffff);
  if ((*(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0x88) & 1) != 0) {
    iVar2 = 2;
    goto LAB_ram_02d78df4;
  }
  FUN_ram_02d75334(&local_2c);
  if (local_2c == '\0') {
    iVar2 = 1;
    goto LAB_ram_02d78df4;
  }
  FUN_ram_02d75466(&local_2a);
  iVar2 = *(int *)(unaff_gp + -0x1cd4);
  if (*(char *)(iVar2 + 2) != '\0') {
    if (local_2b == 1) {
      iVar2 = FUN_ram_02d760ea(local_2a,iVar2 + 0x6e);
      if (iVar2 != 0) goto LAB_ram_02d78df4;
    }
    else {
      if (local_2b != 0) {
        return -7;
      }
      if ((local_2a == *(ushort *)(*(int *)(iVar2 + 0x30) + 0xc)) && (iVar2 = 3, local_28 != 2))
      goto LAB_ram_02d78df4;
    }
  }
  local_24[1] = 0x20005;
  local_24[2] = 0;
  iVar2 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 8),local_24 + 1,8);
  if (iVar2 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xe96,"CDDA_NAV_Next");
    iVar2 = -2;
    goto LAB_ram_02d78df4;
  }
  uVar5 = (uint)local_2b;
  if (uVar5 == 1) {
    iVar2 = FUN_ram_02d760ea(local_2a,*(int *)(unaff_gp + -0x1cd4) + 0x6e);
    if (iVar2 == 0) {
      FUN_ram_02d757ac(1);
      goto LAB_ram_02d78d5e;
    }
    pcVar3 = *(code **)(*(int *)(unaff_gp + -0x1cd4) + 0x2c);
    (*pcVar3)(0,0,*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x28),pcVar3);
  }
  else {
    if (uVar5 != 0) {
      return -7;
    }
    local_24[0] = uVar5;
    FUN_ram_02d78b88(local_24);
    iVar2 = *(int *)(unaff_gp + -0x1cd4);
    if (local_24[0] == 1) {
      *(short *)(iVar2 + 0x6e) =
           (short)(_DAT_ram_9c000600 % (int)(uint)*(ushort *)(*(int *)(iVar2 + 0x30) + 0xc)) + 1;
      FUN_ram_02d757ac(1);
    }
    else {
      if (local_24[0] == 2) {
        if (local_28 == 2) {
          uVar4 = local_2a;
        }
        else {
          uVar4 = FUN_ram_02d75566();
        }
LAB_ram_02d78d72:
        *(ushort *)(iVar2 + 0x6e) = uVar4;
      }
      else {
        uVar4 = local_2a;
        if (local_28 != 2) {
          uVar4 = *(ushort *)(*(int *)(iVar2 + 0x30) + 0xc);
          if (uVar4 <= local_2a) {
            if (local_2a == uVar4) {
              if (*(char *)(iVar2 + 2) == '\0') {
                uVar4 = *(ushort *)(*(int *)(iVar2 + 0x30) + 10);
                goto LAB_ram_02d78d72;
              }
            }
            else {
              FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xed9,"CDDA_NAV_Next");
            }
            goto LAB_ram_02d78d76;
          }
          uVar4 = local_2a + 1;
        }
        *(ushort *)(iVar2 + 0x6e) = uVar4;
      }
LAB_ram_02d78d76:
      FUN_ram_02d757ac(1);
    }
LAB_ram_02d78d5e:
    FUN_ram_02d7538c(1);
  }
  FUN_ram_02e6869e("[CDDA IF]: Send NEXT Msg to CDDA task\n");
  iVar2 = 0;
  iVar1 = *(int *)(unaff_gp + -0x1cd4);
  *(uint *)(iVar1 + 0x88) = *(uint *)(iVar1 + 0x88) | 1;
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x20));
LAB_ram_02d78df4:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10));
  return iVar2;
}
