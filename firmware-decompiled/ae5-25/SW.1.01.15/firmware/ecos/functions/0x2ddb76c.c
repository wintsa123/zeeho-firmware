// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddb6f4、FUN_ram_02d98016，操作全局量 LAB_ram_02ddb7fe，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02ddb76c
// 地址：0x2ddb76c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ram_02ddb76c(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;

  uVar1 = FUN_ram_02ddb6f4();
  piVar3 = (int *)(*(int *)(param_1 + 0x2d400) + 0xa80e8);
  *piVar3 = *piVar3 + 1 + uVar1 * 2;
  if (*(char *)(param_1 + 0x2d2d0) == '\0') {
    if ((*(byte *)(param_1 + 0x2d340) >> 4 & 1) == 0) {
      if (uVar1 < 0x20) {
        uVar1 = uVar1 + 1 & 0x1f;
      }
      else {
        FUN_ram_02d98016(1);
        uVar1 = 0x20;
      }
      iVar2 = FUN_ram_02d98016(uVar1);
      goto LAB_ram_02ddb7fe;
    }
    if (uVar1 >= 0x20) {
      iVar2 = _DAT_ram_9c00f000;
      goto LAB_ram_02ddb7fe;
    }
    iVar2 = (uVar1 + 1 & 0x1f) + 0xc00;
  }
  else {
    if (0x1f < uVar1) {
      iVar2 = _DAT_ram_9c00d400;
      goto LAB_ram_02ddb7fe;
    }
    iVar2 = (uVar1 + 1 & 0x1f) + 0x500;
  }
  iVar2 = *(int *)(iVar2 * 4 + -0x63ff4000);
LAB_ram_02ddb7fe:
  return iVar2 + -1;
}
