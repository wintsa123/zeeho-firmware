// 功能：QCA6125 补丁 0x4faba，通过 0x15390 查询当前状态，按 28 位时间差检查编号对应项目，更新记录 +0x24 的计时字段。
// 名称：FUN_0011513a
// 地址：0x11513a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4faba 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0011513a(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar3 = (*(code *)*_DAT_0004fe08)();
  uVar5 = _DAT_0004fe10;
  piVar2 = _DAT_0004fe0c;
  param_1 = param_1 * 0xe8;
  cVar1 = *(char *)(param_1 + *_DAT_0004fe0c + 0x45);
  if ((param_2 - *(int *)(param_1 + *_DAT_0004fe0c + 0x24) & 0xfffffffU) <= _DAT_0004fe10) {
    do {
      uVar4 = *(int *)(param_1 + *piVar2 + 0x24) + uVar3 * 2 & 0xfffffff;
      *(uint *)(param_1 + *piVar2 + 0x24) = uVar4;
    } while ((param_2 - uVar4 & 0xfffffff) <= uVar5);
  }
  iVar6 = param_1 + *piVar2;
  if ((*(int *)(iVar6 + 0x24) - *(int *)(iVar6 + 0xc0) & 0xfffffffU) <= uVar5) {
    (*(code *)*_DAT_0004fe14)(0x27,iVar6 + 0x47,iVar6 + 0x49);
    *(undefined1 *)(param_1 + *piVar2 + 0x46) = *(undefined1 *)(param_1 + *piVar2 + 0x47);
  }
  if (cVar1 != '\x01') {
    uVar5 = (*(code *)*_DAT_0004fe00)(_DAT_0004fdfc);
    uVar4 = uVar5 & 0xf;
    if (8 < uVar4) {
      uVar4 = uVar5 & 7;
    }
    uVar5 = *(int *)(param_1 + *piVar2 + 0x24) + uVar4 * 4 & 0xfffffff;
    *(uint *)(param_1 + *piVar2 + 0x24) = uVar5;
    if (((0x4ff < uVar3) && (*_DAT_0004fdf4 != 0)) && (*(char *)(_DAT_0004fdf8 + 0xc) == '\x01')) {
      iVar6 = (*(code *)*_DAT_0004fe00)(_DAT_0004fdfc);
      uVar5 = (iVar6 + 0x40U & 0xff) + uVar5 & _DAT_0004fe04;
    }
    *(uint *)(param_1 + *piVar2 + 0x24) = uVar5;
  }
  return;
}
