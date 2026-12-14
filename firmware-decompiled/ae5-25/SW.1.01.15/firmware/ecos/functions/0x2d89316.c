// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e46b34、FUN_ram_02e6869e、FUN_ram_02d1aff2、FUN_ram_02e46b16、FUN_ram_02d8b1fe，使用字符串 " _%d_ TimeBasedSlideShow "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d89316
// 地址：0x2d89316
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d89316(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int unaff_gp;

  uVar1 = FUN_ram_02e46b34(unaff_gp + 0x13350);
  iVar4 = *(int *)(param_1 + 0x1c);
  if (((iVar4 != 0) && (*(int *)(param_1 + 0x20) != 0)) && (*(char *)(iVar4 + 0x194) == '\0')) {
    if ((*(int *)(iVar4 + 0x330) == 1) && (*(int *)(iVar4 + 0x334) == 0)) {
      FUN_ram_02e6869e("\n _%d_ TimeBasedSlideShow \n",0x1b0);
      *(undefined1 *)(iVar4 + 0x194) = 3;
    }
    *(undefined4 *)(iVar4 + 0x330) = 0;
    *(undefined4 *)(iVar4 + 0x334) = 0;
  }
  if (*(char *)(unaff_gp + -0x1e371) != '\0') {
    iVar4 = 0x65;
    do {
      if (*(int *)(unaff_gp + -0x1e190) == 0) break;
      iVar4 = iVar4 + -1;
      FUN_ram_02d1aff2(10);
    } while (iVar4 != 0);
    if (((*(char *)(unaff_gp + 0x1355a) == '\0') || (*(ushort *)(unaff_gp + 0x1355b) == uVar1)) ||
       ((*(int *)(unaff_gp + -0x1e1d0) != 0 || (*(char *)(unaff_gp + -0x1e369) == '\0')))) {
      *(undefined1 *)(unaff_gp + -0x1e379) = 1;
    }
    else {
      iVar4 = FUN_ram_02e46b16(unaff_gp + 0x13364);
      uVar3 = *(uint *)(unaff_gp + 0x1355d) - iVar4;
      iVar4 = -(uint)(*(uint *)(unaff_gp + 0x1355d) < uVar3);
      *(char *)(unaff_gp + -0x1e368) = *(char *)(unaff_gp + -0x1e368) + '\x01';
      if (iVar4 < 0) {
        uVar3 = 0;
        iVar4 = 0;
      }
      FUN_ram_02d8b1fe(uVar3,iVar4);
      FUN_ram_02d8d9cc(param_1);
    }
    *(undefined1 *)(unaff_gp + -0x1e371) = 0;
  }
  *(char *)(unaff_gp + 0x1355b) = (char)(uVar1 & 0xffff);
  *(char *)(unaff_gp + 0x1355c) = (char)((uVar1 & 0xffff) >> 8);
  uVar2 = FUN_ram_02e46b16(unaff_gp + 0x13368);
  *(undefined4 *)(unaff_gp + 0x1355d) = uVar2;
  *(undefined1 *)(unaff_gp + 0x1355a) = 1;
  return;
}
