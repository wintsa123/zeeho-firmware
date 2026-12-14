// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f4ee、FUN_ram_02d9ddb8、FUN_ram_02e6869e、FUN_ram_02db1238、FUN_ram_02d1bc02，使用字符串 "[xun]%s-%d:waitting dec done loop_counter=%d.…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02db04ba
// 地址：0x2db04ba
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02db04ba(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int unaff_gp;

  if ((param_1 == 0) || (param_1 == -1)) {
    return 0xfffffff0;
  }
  iVar1 = FUN_ram_02d7f4ee();
  *(undefined4 *)(unaff_gp + -0x1e124 + (uint)(iVar1 != 1) * 4) = 0;
  FUN_ram_02d9ddb8();
  iVar1 = *(int *)(param_1 + 0x1d0);
  if (iVar1 != 0) {
    *(undefined4 *)(unaff_gp + -0x199c) = 1;
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
    } while ((_DAT_ram_9c00dc84 & 1) == 0);
    FUN_ram_02e6869e("[xun]%s-%d:waitting dec done loop_counter=%d.\n","MJpeg_Destroy",0x3ad,iVar2);
    piVar3 = *(int **)(iVar1 + 0x2d360);
    FUN_ram_02db1238();
    FUN_ram_02d1bc02(*(undefined4 *)(unaff_gp + -0x1df1c));
    iVar2 = *(int *)(unaff_gp + -0xb6c);
    if (iVar2 != 0) {
      FUN_ram_02d1c03e(0x31);
      *(undefined4 *)(unaff_gp + -0xb6c) = 0;
      FUN_ram_02d1a55c(iVar2);
    }
    iVar2 = *(int *)(unaff_gp + -0xb68);
    if (iVar2 != 0) {
      FUN_ram_02d1c212(2,0x30,0x32);
      *(undefined4 *)(unaff_gp + -0xb68) = 0;
      FUN_ram_02d1a55c(iVar2);
    }
    if (piVar3 == (int *)0x0) {
      iVar2 = -1;
    }
    else {
      iVar2 = *piVar3;
    }
    iVar4 = *(int *)(param_1 + 0x308);
    if (iVar4 != 0) {
      FUN_ram_02dcf2f2(*(undefined1 *)(iVar1 + 0x2d2cf),iVar4);
      FUN_ram_02d1b5be(iVar4);
    }
    *(undefined4 *)(unaff_gp + -0xb64) = 0;
    if (iVar2 != -1) {
      FUN_ram_02d10b6c(unaff_gp + 0x18b00 + iVar2 * 0x24);
    }
    FUN_ram_02ddc03a(0);
    *(undefined4 *)(unaff_gp + -0x199c) = 0;
    iVar1 = FUN_ram_02d2787a(0x41);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("Err: %s, %d\n","MJpeg_Destroy",0x3d4);
    }
    iVar1 = FUN_ram_02d27812(unaff_gp + -0x208b8);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("Err: %s, %d\n","MJpeg_Destroy",0x3d7);
    }
  }
  return 0;
}
