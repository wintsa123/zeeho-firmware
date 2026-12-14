// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d1aff2、FUN_ram_02d2989c、FUN_ram_02e6869e、FUN_ram_02e40f1a、FUN_ram_02e41096，使用字符串 "[AFRC MEM] CMA mem free PASS "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e4133c
// 地址：0x2e4133c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4133c(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int unaff_gp;

  *(undefined4 *)(unaff_gp + 0x20714) = *(undefined4 *)(unaff_gp + 0x20538);
  if (param_1 == 0) {
    if (*(int *)(unaff_gp + 0x20708) != 0) {
      if (*(int *)(unaff_gp + 0x20718) != 0) {
        **(uint **)(unaff_gp + 0xf48) = **(uint **)(unaff_gp + 0xf48) & 0xffffefff;
        puVar5 = *(uint **)(unaff_gp + 0xf44);
        *puVar5 = *puVar5 & 0xfffffffc;
        puVar5[2] = puVar5[2] | 0x8000;
        FUN_ram_02d1aff2(0x32);
        FUN_ram_02d2989c(unaff_gp + 0x20718,6);
        *(undefined4 *)(unaff_gp + 0x20718) = 0;
        FUN_ram_02e6869e("[AFRC MEM] CMA mem free PASS\n");
      }
      FUN_ram_02d1aff2(0x32);
      *(undefined4 *)(unaff_gp + 0x204f4) = 0;
      FUN_ram_02e40f1a(unaff_gp + 0x204f4);
      *(undefined1 *)(unaff_gp + 0x20524) = 0;
      FUN_ram_02e41096(unaff_gp + 0x20524);
      FUN_ram_02e40bd8(0);
      *(undefined4 *)(unaff_gp + 0x20708) = 0;
      return 0;
    }
    pcVar1 = "[AFRC] subpath disable re-entry\n";
  }
  else {
    if (*(int *)(unaff_gp + 0x20708) != 1) {
      *(undefined4 *)(unaff_gp + 0x20708) = 1;
      FUN_ram_02e40bd8(1);
      if (*(int *)(unaff_gp + 0x20718) != 0) {
        FUN_ram_02e6869e("[AFRC MEM] CMA buffer alloc re-entry ERROR\n");
        return 1;
      }
      iVar2 = FUN_ram_02d1a730();
      if (*(int *)(unaff_gp + 0x20714) == 2) {
        uVar7 = 0x1b0000;
      }
      else if (*(int *)(unaff_gp + 0x20714) == 0) {
        uVar7 = 0x288000;
      }
      else {
        uVar7 = 0;
      }
      iVar3 = FUN_ram_02ddbdf0(10);
      if (iVar3 == 0) {
        iVar3 = FUN_ram_02d296c4(uVar7,unaff_gp + 0x20718,6);
        if (iVar3 != 0) {
          iVar3 = FUN_ram_02d1a730();
          FUN_ram_02e6869e("[AFRC MEM] CMA alloc fail, elsped time: %d (stc) \n",iVar3 - iVar2);
          return 1;
        }
        uVar6 = *(uint *)(unaff_gp + 0x20718);
        uVar7 = *(undefined4 *)(unaff_gp + 0x20724);
        iVar3 = FUN_ram_02d1a730();
        uVar6 = uVar6 & 0x3fffffff;
        FUN_ram_02e6869e("[AFRC MEM] CMA Buf alloc PA %x %x, elsped time: %d (stc)\n",uVar6,uVar7,
                         iVar3 - iVar2);
      }
      else {
        uVar6 = FUN_ram_02ddbd6c(10);
        uVar6 = uVar6 & 0x3fffffff;
      }
      iVar2 = *(int *)(unaff_gp + 0xf44);
      *(uint *)(iVar2 + 0x1c) = uVar6 >> 10 & 0xffff;
      if (*(int *)(unaff_gp + 0x20714) == 1) {
        uVar4 = *(uint *)(iVar2 + 0x20) & 0xffe0 | 0x800;
      }
      else {
        uVar4 = *(uint *)(iVar2 + 0x20) & 0xffe0;
      }
      *(uint *)(iVar2 + 0x20) = uVar6 >> 0x1a | uVar4;
      *(undefined4 *)(unaff_gp + 0x204f4) = 1;
      FUN_ram_02e40f1a(unaff_gp + 0x204f4);
      *(undefined1 *)(unaff_gp + 0x20524) = 1;
      FUN_ram_02e41096(unaff_gp + 0x20524);
      **(uint **)(unaff_gp + 0xf48) = **(uint **)(unaff_gp + 0xf48) | 0x1000;
      puVar5 = *(uint **)(unaff_gp + 0xf44);
      *puVar5 = *puVar5 | 3;
      puVar5[2] = puVar5[2] | 0x8000;
      FUN_ram_02d1aff2(0x32);
      return 0;
    }
    pcVar1 = "[AFRC] subpath enable re-entry\n";
  }
  FUN_ram_02e6869e(pcVar1);
  return 0;
}
