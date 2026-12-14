// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d4cfba、FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d4d340
// 地址：0x2d4d340
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4d340(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int unaff_gp;

  piVar5 = *(int **)(unaff_gp + -0x25c8);
  iVar4 = *piVar5;
  uVar2 = FUN_ram_02d4cfba(*(undefined1 *)(iVar4 + 0xa4));
  if (uVar2 == 0) {
    cVar1 = (char)piVar5[1];
    if (cVar1 == '\0') {
      uVar3 = 0xe7b;
    }
    else {
      if (cVar1 != '\x01') {
        return 0;
      }
      if (**(char **)(unaff_gp + -0x25c4) != '\0') {
        return 0;
      }
      if (*(short *)(iVar4 + 0xa0) != 0) {
        return 0;
      }
      uVar3 = 0xe83;
    }
  }
  else {
    if (((2 < uVar2) || (**(char **)(unaff_gp + -0x25c4) != '\0')) ||
       (*(short *)(iVar4 + 0xa0) != 0)) {
      return 0;
    }
    uVar3 = 0xe90;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",uVar3,"_DVD_PGC_PrecheckLinkPrevPG");
  return 0xffffffff;
}
