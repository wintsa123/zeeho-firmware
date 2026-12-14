// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1b5be、FUN_ram_02d1b476、FUN_ram_02d10b6c，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d6ea34
// 地址：0x2d6ea34
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6ea34(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;

  if (param_1 == 0) {
    return 0xfffffff6;
  }
  if (*(int *)(unaff_gp + -0x254c) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0xa55,"DVDVR_ResetRootPath");
    return 0xfffffffd;
  }
  iVar2 = 0;
  do {
    if (*(char *)(param_1 + iVar2) == '\0') {
      if (iVar2 == 0) {
        return 0xfffffff6;
      }
      if (*(int *)(*(int *)(unaff_gp + -0x254c) + 4) != 0) {
        FUN_ram_02d1b5be();
      }
      iVar3 = *(int *)(unaff_gp + -0x254c);
      uVar1 = FUN_ram_02d1b476(iVar2 + 2);
      *(undefined4 *)(iVar3 + 4) = uVar1;
      iVar3 = *(int *)(unaff_gp + -0x254c);
      FUN_ram_02d10b6c(*(undefined4 *)(iVar3 + 4),0,iVar2 + 2);
      FUN_ram_02d10ba6(*(undefined4 *)(iVar3 + 4),param_1,iVar2);
      *(undefined1 *)(*(int *)(iVar3 + 4) + iVar2) = 0x2f;
      return 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x20);
  return 0xfffffff6;
}
