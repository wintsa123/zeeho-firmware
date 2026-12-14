// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d7e072、FUN_ram_02d7e1f8、FUN_ram_02da3130、FUN_ram_02d1aff2，使用字符串 "[VID,%d]ID:%x,PTS:%lld "，并访问全局量 LAB_ram_02d84e94，根据条件分支处理。
// 名称：FUN_ram_02d84dda
// 地址：0x2d84dda
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d84dda(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_gp;

  iVar2 = *(int *)(param_1 + 0x1c);
  iVar1 = *(int *)(param_1 + 0x10);
  iVar4 = *(int *)(*(int *)(param_1 + 0x10c) + 0x18);
  if (*(char *)(iVar1 + 0x2d2d8) != '\0') {
    *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) | 0x10;
    *(undefined1 *)(iVar1 + 0x2d2d8) = 0;
    *(undefined4 *)(iVar2 + 0x3fc) = 1;
  }
  *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(iVar1 + 0x48);
  if (*(int *)(unaff_gp + -0x1defc) == 0x807) {
    FUN_ram_02e6869e("[VID,%d]ID:%x,PTS:%lld\n",*(undefined4 *)(iVar1 + 0x4c),
                     *(undefined4 *)(iVar2 + 4),param_2,*(undefined4 *)(param_2 + 0x18),
                     *(undefined4 *)(param_2 + 0x1c));
  }
  if ((*(char *)(*(int *)(iVar2 + 8) + 0xe98) != '\0') && (*(char *)(unaff_gp + -0x1e370) != '\0'))
  {
    while (iVar1 = FUN_ram_02d7e072(param_1), iVar1 == 6) {
      iVar1 = FUN_ram_02d7e1f8(1,*(undefined4 *)(param_1 + 0x10));
      if (iVar1 != 0) {
        if (*(int *)(unaff_gp + -0x1defc) == 0x204) {
          FUN_ram_02e6869e("UNCONDITIONAL_BREAK %d\n\n",0x412);
        }
        uVar3 = 2;
        goto LAB_ram_02d84e94;
      }
      FUN_ram_02da3130(1,1,param_1);
      FUN_ram_02d1aff2(5);
    }
  }
  uVar3 = 0;
LAB_ram_02d84e94:
  if (*(byte *)(param_2 + 1) == 1) {
    *(int *)(iVar2 + 0x330) = *(int *)(iVar2 + 0x330) + 1;
  }
  else if ((*(byte *)(param_2 + 1) - 2 < 2) &&
          (*(int *)(iVar2 + 0x334) = *(int *)(iVar2 + 0x334) + 1, *(char *)(iVar2 + 0x194) != '\0'))
  {
    *(undefined1 *)(iVar2 + 0x194) = 0;
    *(undefined4 *)(iVar4 + 0xcc) = *(undefined4 *)(iVar4 + 0xd4);
  }
  FUN_ram_02d84b3c(iVar2,param_3 >> 4 & 0x1f);
  FUN_ram_02d7df94(param_1,iVar2);
  if (*(char *)(iVar4 + 0x51) == '\x01') {
    FUN_ram_02d8472c(iVar2,param_2);
  }
  if ((*(ushort *)(param_2 + 0x12) & 0x8000) != 0 || *(char *)(param_2 + 3) == '\x03') {
    FUN_ram_02d8070e(param_1,iVar2,1);
  }
  return uVar3;
}
