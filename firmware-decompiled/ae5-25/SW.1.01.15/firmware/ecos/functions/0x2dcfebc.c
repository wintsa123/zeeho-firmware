// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dcfebc
// 地址：0x2dcfebc
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02dcfebc(byte *param_1)

{
  byte bVar1;
  bool bVar2;

  bVar2 = false;
  if (param_1 != (byte *)0x0) {
    if (((param_1[1] != 0) ||
        ((bVar1 = *param_1, bVar1 == 3 && (*(char *)(*(int *)(param_1 + 0x20) + 0x29) != '\0')))) ||
       (((bVar1 & 1) != 0 &&
        ((*(int *)(param_1 + 0x24) != 0 && (*(char *)(*(int *)(param_1 + 0x24) + 0x29) != '\0'))))))
    {
      return true;
    }
    bVar2 = (bool)(bVar1 >> 1 & 1);
    if ((bVar1 >> 1 & 1) != 0) {
      bVar2 = false;
      if (*(int *)(param_1 + 0x28) != 0) {
        return *(char *)(*(int *)(param_1 + 0x28) + 0x29) != '\0';
      }
    }
  }
  return bVar2;
}
