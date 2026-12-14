// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dcf5f4
// 地址：0x2dcf5f4
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02dcf5f4(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;

  bVar2 = 0;
  if (param_1 != (byte *)0x0) {
    bVar1 = *param_1;
    if (bVar1 == 3) {
      iVar3 = *(int *)(param_1 + 0x20);
      if (iVar3 == 0) {
        return false;
      }
      if ((*(char *)(iVar3 + 0x29) != '\0') && (*(char *)(iVar3 + 0x28) == '\0')) {
        return true;
      }
    }
    if (((((bVar1 & 1) != 0) && (iVar3 = *(int *)(param_1 + 0x24), iVar3 != 0)) &&
        (*(char *)(iVar3 + 0x29) != '\0')) && (*(char *)(iVar3 + 0x28) == '\0')) {
      return true;
    }
    bVar2 = bVar1 & 2;
    if ((bVar1 & 2) != 0) {
      iVar3 = *(int *)(param_1 + 0x28);
      bVar2 = 0;
      if ((iVar3 != 0) && (bVar2 = 0, *(char *)(iVar3 + 0x29) != '\0')) {
        return *(char *)(iVar3 + 0x28) == '\0';
      }
    }
  }
  return (bool)bVar2;
}
