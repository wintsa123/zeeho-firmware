// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d4ea56、FUN_ram_02db3ac6、FUN_ram_02d4d158，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d542d8，按多分支选择处理路径。
// 名称：FUN_ram_02d5422c
// 地址：0x2d5422c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d5422c(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_gp;
  char local_15;
  uint local_14;

  if ((*(int *)(unaff_gp + -0x25c4) == 0) || (*(int *)(unaff_gp + -0x25c8) == 0)) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x20af,"DVD_PGC_ButtonUOCmd");
    return -1;
  }
  local_15 = '\x03';
  FUN_ram_02d4ea56(&local_15);
  if (local_15 == '\0') {
    uVar4 = 0x20b9;
LAB_ram_02d542d8:
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",uVar4,"DVD_PGC_ButtonUOCmd");
    return 1;
  }
  uVar2 = (uint)*(byte *)(*(int *)(unaff_gp + -0x25c4) + 0x5c);
  if (uVar2 == 0) {
    local_14 = uVar2;
    FUN_ram_02db3ac6(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),&local_14);
    if ((((local_14 != 4) && (local_14 != 0x80)) && (local_14 != 0x200)) && (local_14 != 0x400)) {
      uVar4 = 0x20c3;
      goto LAB_ram_02d542d8;
    }
  }
  iVar1 = FUN_ram_02d4d158();
  if (iVar1 != 0) {
    return 2;
  }
  iVar1 = 0xc;
  if (6 < param_1) goto LAB_ram_02d54350;
  iVar1 = *(int *)(unaff_gp + -0x25c4);
  switch(param_1) {
  case 0:
    uVar4 = *(undefined4 *)(iVar1 + 0x3c);
    uVar3 = 1;
    break;
  case 1:
    uVar4 = *(undefined4 *)(iVar1 + 0x3c);
    uVar3 = 2;
    break;
  case 2:
    uVar4 = *(undefined4 *)(iVar1 + 0x3c);
    uVar3 = 3;
    break;
  case 3:
    uVar4 = *(undefined4 *)(iVar1 + 0x3c);
    uVar3 = 4;
    break;
  case 4:
    uVar4 = *(undefined4 *)(iVar1 + 0x3c);
    uVar3 = 5;
    break;
  case 5:
    uVar4 = *(undefined4 *)(iVar1 + 0x3c);
    uVar3 = 6;
    goto LAB_ram_02d5434c;
  case 6:
    uVar4 = *(undefined4 *)(iVar1 + 0x3c);
    uVar3 = 7;
    goto LAB_ram_02d5434c;
  }
  param_2 = 0;
LAB_ram_02d5434c:
  iVar1 = FUN_ram_02db56c8(uVar4,uVar3,param_2);
LAB_ram_02d54350:
  if (iVar1 - 0xbU < 2) {
    return 1;
  }
  return iVar1;
}
