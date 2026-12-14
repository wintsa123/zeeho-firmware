// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dd2c9e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dd2d22
// 地址：0x2dd2d22
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02dd2d22(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  FUN_ram_02dd2c9e(param_1,0xf8000000);
  iVar1 = *(int *)(param_1 + 0x2d400);
  if ((*(uint *)(iVar1 + 0x18) & 0x100) == 0) {
    uVar3 = *(uint *)(iVar1 + 0x24) >> 2;
    uVar2 = *(uint *)(param_1 + 0x2d260) >> 2;
    if (uVar2 <= uVar3) {
      uVar2 = uVar2 + 0x40000;
    }
    *(uint *)(iVar1 + 0x38) = (uVar3 & 0x1fffff) + (uVar2 - uVar3) * 0x200000;
    *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) | 0x100;
  }
  if (*(char *)(param_1 + 0x2d2d0) != '\0') {
    _DAT_ram_9c00d884 = 0;
    return;
  }
  if ((*(byte *)(param_1 + 0x2d340) >> 4 & 1) != 0) {
    _DAT_ram_9c00ef84 = 0;
  }
  return;
}
