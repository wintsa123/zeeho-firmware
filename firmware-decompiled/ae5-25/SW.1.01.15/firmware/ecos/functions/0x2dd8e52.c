// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d98016，操作全局量 LAB_ram_02dd8eae、LAB_ram_02dd8ea6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dd8e52
// 地址：0x2dd8e52
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd8e52(int param_1,int param_2)

{
  int extraout_a1;
  int iVar1;
  int iVar2;
  undefined8 uVar3;

  iVar1 = *(int *)(param_1 + 0x10);
  *(code **)(iVar1 + 8) = FUN_ram_02dd8fc6;
  if (*(char *)(iVar1 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar1 + 0x2d340) >> 4 & 1) == 0) {
      uVar3 = FUN_ram_02d98016(1);
      param_2 = (int)((ulonglong)uVar3 >> 0x20);
      if ((int)uVar3 != 0) {
        if (*(char *)(iVar1 + 0x2d2d0) != '\0') goto LAB_ram_02dd8eae;
        goto LAB_ram_02dd8ea6;
      }
    }
    else if (_DAT_ram_9c00f004 != 0) {
LAB_ram_02dd8ea6:
      param_2 = -0x63ff4000;
      goto LAB_ram_02dd8eae;
    }
LAB_ram_02dd8eb2:
    if (*(char *)(iVar1 + 0x2d2d0) == '\0') {
      if ((*(byte *)(iVar1 + 0x2d340) >> 4 & 1) == 0) {
        FUN_ram_02d98016(2);
        param_2 = extraout_a1;
      }
      else {
        param_2 = _DAT_ram_9c00f004;
      }
    }
    else {
      param_2 = _DAT_ram_9c00d404;
    }
    iVar2 = 3;
  }
  else {
    if (_DAT_ram_9c00d404 == 0) goto LAB_ram_02dd8eb2;
LAB_ram_02dd8eae:
    iVar2 = 2;
  }
  if ((*(char *)(iVar1 + 0x2d2d0) == '\0') && ((*(byte *)(iVar1 + 0x2d340) >> 4 & 1) == 0)) {
    FUN_ram_02d98016(2,param_2);
  }
  *(int *)(*(int *)(iVar1 + 0x2d400) + 0x1b8) = iVar2 + 2;
  return 1;
}
