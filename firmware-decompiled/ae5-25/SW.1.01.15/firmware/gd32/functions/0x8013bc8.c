// 功能：从 0x2000074e 的游标向前查找符合当前筛选条件的诊断记录，每次检查前回写游标，供连续读取。
// 名称：FUN_08013bc8
// 地址：0x8013bc8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08013bc8(undefined4 *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;

  FUN_0803d674();
  if (DAT_20000738 == '\x02') {
    if (_DAT_2000074e != 0) {
      uVar4 = (uint)(ushort)(_DAT_2000074e - 1);
      piVar5 = (int *)(&DAT_20000754 + uVar4 * 0x10);
      do {
        _DAT_2000074e = (short)uVar4;
        if (((short)piVar5[1] != 0) && (iVar1 = FUN_08013178(piVar5), iVar1 != 0)) {
          puVar2 = *(undefined4 **)(*piVar5 + 0x1c);
          if ((puVar2 != (undefined4 *)0x0) && (*(char *)(*piVar5 + 0x24) != '\x01')) {
            *param_1 = *puVar2;
            *param_2 = (&DAT_2000075f)[uVar4 * 0x10];
            uVar3 = 0;
            goto LAB_08013bde;
          }
        }
        piVar5 = piVar5 + -4;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0xffffffff);
    }
    _DAT_2000074e = 9;
    uVar3 = 1;
  }
  else {
    uVar3 = 1;
  }
LAB_08013bde:
  FUN_0803d6b8();
  return uVar3;
}
