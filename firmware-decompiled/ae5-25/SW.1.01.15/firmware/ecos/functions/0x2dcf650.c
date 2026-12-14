// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dcf650
// 地址：0x2dcf650
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02dcf650(byte *param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;

  bVar2 = false;
  if (param_1 != (byte *)0x0) {
    bVar1 = *param_1;
    if ((((bVar1 == 3) && (*(char *)(*(int *)(param_1 + 0x20) + 0x29) != '\0')) &&
        (*(char *)(*(int *)(param_1 + 0x20) + 0x28) != '\0')) ||
       ((((bVar1 & 1) != 0 && (iVar3 = *(int *)(param_1 + 0x24), iVar3 != 0)) &&
        ((*(char *)(iVar3 + 0x29) != '\0' && (*(char *)(iVar3 + 0x28) != '\0')))))) {
      return true;
    }
    bVar2 = (bool)(bVar1 >> 1 & 1);
    if ((bVar1 >> 1 & 1) != 0) {
      iVar3 = *(int *)(param_1 + 0x28);
      bVar2 = false;
      if ((iVar3 != 0) && (bVar2 = false, *(char *)(iVar3 + 0x29) != '\0')) {
        return *(char *)(iVar3 + 0x28) != '\0';
      }
    }
  }
  return bVar2;
}
