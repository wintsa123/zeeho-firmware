// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d75f50，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d76084
// 地址：0x2d76084
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d76084(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x97,"CDDA_NAV_FindFirstTrkInChkBxList");
    return 0xfffffffd;
  }
  uVar1 = *(ushort *)(*(int *)(unaff_gp + -0x1cd4) + 0x6c);
  uVar3 = 1;
  while( true ) {
    if (uVar1 < uVar3) {
      return 0xb;
    }
    iVar2 = FUN_ram_02d75f50(uVar3);
    if (iVar2 != 0) break;
    uVar3 = uVar3 + 1 & 0xff;
  }
  *param_1 = uVar3;
  FUN_ram_02e6869e("First trk ID in check box list:%d\n",uVar3);
  return 0;
}
