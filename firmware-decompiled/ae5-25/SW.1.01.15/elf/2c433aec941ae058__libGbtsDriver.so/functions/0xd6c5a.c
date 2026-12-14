// 功能：QCA1023 补丁 0x238be，根据地址类型和六字节比较结果决定是否更新记录，将有效地址按 6 字节步长写入对应槽。
// 名称：FUN_000d6c5a
// 地址：0xd6c5a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA1023 补丁 0x238be 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000d6c5a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar2 = _DAT_000239ec;
  iVar5 = *(int *)(_DAT_000239f4 + 0x60);
  iVar6 = iVar5 + 6;
  cVar1 = -(*(char *)(_DAT_000239ec + 4) >> 7);
  if (((*_DAT_000239cc == cVar1) &&
      (iVar4 = func_0x00025ac4(*(int *)(param_1 + 0x2c) + 0x3d,iVar6,6,param_4,param_4), iVar4 == 0)
      ) || ((cVar1 == '\0' && (iVar4 = func_0x00025ac4(_DAT_00023a4c,iVar6,6), iVar4 == 0)))) {
    return 1;
  }
  piVar3 = _DAT_000239fc;
  if ((((char)_DAT_000239fc[2] != '\0') && (cVar1 == '\x01')) && (*(byte *)(iVar5 + 0xb) >> 6 == 1))
  {
    cVar1 = *(char *)(*(int *)(param_1 + 0x2c) + 0x44);
    if (cVar1 == '\x02') {
      return 1;
    }
    if (cVar1 == '\x03') {
      return 1;
    }
    if (((*(byte *)(iVar2 + 8) != 0xff) &&
        (iVar5 = func_0x00025ac4(*_DAT_000239fc + (uint)*(byte *)(iVar2 + 8) * 0x30,_DAT_00023a50,
                                 0x10), iVar5 != 0)) &&
       (iVar5 = FUN_000d7c30(iVar6,*piVar3 + (uint)*(byte *)(iVar2 + 8) * 0x30), iVar5 != 0)) {
      if (*(int *)(param_1 + 0x2c) == _DAT_00023a54) {
        return 1;
      }
      func_0x00025ab8((uint)*(byte *)(iVar2 + 8) * 6 + *_DAT_00023a58,iVar6);
    }
  }
  return 0;
}
