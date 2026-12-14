// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d7599a
// 地址：0x2d7599a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7599a(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int unaff_gp;

  iVar4 = 0;
  *(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x48) = 0;
  if (0x66 < *(ushort *)(param_1 + 3)) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x88e,"_CDDA_NAV_CopyTRKInfo");
    return 0xfffffffc;
  }
  uVar6 = (uint)*(ushort *)((int)param_1 + 10);
  iVar5 = 1;
  iVar7 = uVar6 * 10;
  for (; (int)uVar6 <= (int)(uint)*(ushort *)(param_1 + 3); uVar6 = uVar6 + 1) {
    iVar3 = iVar4 + iVar7;
    if ((*(byte *)((int)param_1 + iVar3 + 0x11) >> 6 & 1) == 0) {
      FUN_ram_02e6869e("trk : %d , S_MSF : %x , E_MSF : %x\n",uVar6,
                       *(undefined4 *)((int)param_1 + uVar6 * 10 + 0x12),
                       *(undefined4 *)((int)param_1 + uVar6 * 10 + 0x16));
      iVar1 = *(int *)(unaff_gp + -0x1cd4);
      if (iVar5 == 1) {
        *(undefined2 *)(*(int *)(iVar1 + 0x30) + 10) = 1;
      }
      iVar1 = *(int *)(iVar1 + 0x30) + iVar5 * 10;
      uVar8 = *(undefined4 *)((int)param_1 + iVar3 + 0x14);
      *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)((int)param_1 + iVar3 + 0x10);
      *(undefined4 *)(iVar1 + 0x14) = uVar8;
      iVar5 = iVar5 + 1;
      *(undefined1 *)(iVar1 + 0x18) = *(undefined1 *)((int)param_1 + iVar3 + 0x18);
      *(undefined1 *)(iVar1 + 0x19) = *(undefined1 *)((int)param_1 + iVar3 + 0x19);
    }
    iVar4 = iVar4 + 10;
  }
  puVar2 = *(undefined4 **)(*(int *)(unaff_gp + -0x1cd4) + 0x30);
  if ((uint)puVar2[7] < 0x14b) {
    puVar2[7] = 0x14b;
  }
  *(short *)(puVar2 + 3) = (short)iVar5 + -1;
  uVar8 = param_1[1];
  *puVar2 = *param_1;
  puVar2[1] = uVar8;
  *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(param_1 + 2);
  iVar4 = *(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30);
  *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar4 + 0x1a);
  *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(iVar4 + 0x1e);
  *(undefined1 *)(iVar4 + 0x18) = *(undefined1 *)(iVar4 + 0x22);
  *(undefined1 *)(iVar4 + 0x19) = *(undefined1 *)(iVar4 + 0x23);
  return 0;
}
