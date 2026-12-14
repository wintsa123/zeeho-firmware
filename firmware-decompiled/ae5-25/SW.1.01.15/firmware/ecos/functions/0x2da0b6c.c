// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bb1a、FUN_ram_02da0904、FUN_ram_02e6869e、FUN_ram_02dc9ddc、FUN_ram_02dc9ecc，使用字符串 "ignore pic_end! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02da0b6c
// 地址：0x2da0b6c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02da0b6c(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int unaff_gp;

  if ((_DAT_ram_9c000acc & 1) != 0) {
    FUN_ram_02d1bb1a(0xa0);
    *(undefined4 *)(unaff_gp + -0x1e134) = 0;
  }
  if (*(char *)(unaff_gp + -0x1e04c + (uint)*(byte *)(unaff_gp + -0x1e32b)) == '\x05') {
    iVar1 = FUN_ram_02da0904();
    if (iVar1 != 0) {
      FUN_ram_02e6869e("ignore pic_end!\n");
      return;
    }
    iVar2 = *(int *)(unaff_gp + -0x1a24 + (uint)*(byte *)(unaff_gp + -0x1e32b) * 4);
    _DAT_ram_9c00d558 = iVar1;
    if (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0x1d4);
      *(undefined4 *)(iVar1 + 0x2d264) = *(undefined4 *)(iVar1 + 0x2d26c);
    }
  }
  uVar4 = (uint)*(byte *)(unaff_gp + -0x1e32b);
  if (*(char *)(unaff_gp + -0x1e04c + uVar4) == '\x05') {
    do {
    } while ((_DAT_ram_9c00d920 >> 2 & 1) != 0);
    _DAT_ram_9c00d924 = *(int *)(unaff_gp + 0x1842c + uVar4 * 0xc) + 0x80000;
    _DAT_ram_9c00d908 = 0x20;
    _DAT_ram_9c00d90c = 4;
    do {
    } while ((_DAT_ram_9c00d920 >> 1 & 1) == 0);
    _DAT_ram_9c00d904 = 0;
  }
  if (*(int *)(unaff_gp + -0x1e11c) != 0) {
    *(int *)(unaff_gp + -0x1e11c) = *(int *)(unaff_gp + -0x1e11c) + -1;
    *(undefined4 *)(unaff_gp + -0x1e124 + uVar4 * 4) = 0;
  }
  piVar3 = (int *)(unaff_gp + 0x18b00);
  iVar1 = 2;
  while( true ) {
    if ((*piVar3 != 0) && (*(byte *)(piVar3 + 7) == uVar4)) {
      (*(code *)piVar3[4])(piVar3[3],(code *)piVar3[4]);
    }
    piVar3 = piVar3 + 9;
    if (iVar1 == 1) break;
    iVar1 = 1;
  }
  if (*(char *)(unaff_gp + -0x1e34a) == '\x01') {
    *(undefined1 *)(unaff_gp + -0x1e34a) = 2;
  }
  if (param_1 != 0) {
    FUN_ram_02dc9ddc(*(undefined4 *)(unaff_gp + -0x1a24 + (uint)*(byte *)(unaff_gp + -0x1e32b) * 4),
                     *(undefined4 *)
                      (unaff_gp + 0x1b0b8 + (uint)*(byte *)(unaff_gp + -0x1e32b) * 0x468 + 0x104));
    FUN_ram_02dc9ecc(*(undefined4 *)(unaff_gp + -0x1a24 + (uint)*(byte *)(unaff_gp + -0x1e32b) * 4),
                     0);
    *(undefined4 *)(unaff_gp + 0x1b0b8 + (uint)*(byte *)(unaff_gp + -0x1e32b) * 0x468 + 0x104) =
         0xff;
  }
  *(undefined1 *)(unaff_gp + -0x1e324) = 0;
  iVar1 = FUN_ram_02da082e();
  if (iVar1 == 0) {
    *(undefined2 *)(*(int *)(unaff_gp + -0x1a34) + 0x40) =
         *(undefined2 *)(*(int *)(unaff_gp + -0x1a34) + 0x44);
  }
  _DAT_ram_9c00df88 = 4;
  return;
}
