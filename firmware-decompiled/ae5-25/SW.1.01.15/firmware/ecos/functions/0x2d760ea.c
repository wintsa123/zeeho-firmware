// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d75f50，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d760ea
// 地址：0x2d760ea
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d760ea(uint param_1,undefined2 *param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xae,"CDDA_NAV_FindNextTrkInChkBxList");
    return 0xfffffffd;
  }
  FUN_ram_02e6869e("The current id :%d\n",param_1);
  FUN_ram_02e6869e("disc_trk_lo id :%d\n",
                   *(undefined2 *)(*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30) + 10));
  FUN_ram_02e6869e("disc_trk_hi id :%d\n",
                   *(undefined2 *)(*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30) + 0xc));
  iVar2 = *(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30);
  if ((param_1 < *(ushort *)(iVar2 + 10)) || (*(ushort *)(iVar2 + 0xc) < param_1)) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xb7,"CDDA_NAV_FindNextTrkInChkBxList");
    return 0xfffffffc;
  }
  uVar1 = *(ushort *)(*(int *)(unaff_gp + -0x1cd4) + 0x6c);
  uVar3 = param_1;
  do {
    uVar3 = uVar3 + 1 & 0xff;
    if (uVar1 < uVar3) {
      return 0xb;
    }
    iVar2 = FUN_ram_02d75f50(uVar3);
  } while (iVar2 == 0);
  *param_2 = (short)uVar3;
  FUN_ram_02e6869e("The next id after %d is:%d\n",param_1,uVar3);
  return 0;
}
