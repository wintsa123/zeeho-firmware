// 功能：QCA6125 补丁 0x4fc0c，结合原查询结果、0x520 的 +8 字段和对象 +0x27d 的范围确定上限，并与关联记录中的阈值比较。
// 名称：FUN_0011528c
// 地址：0x11528c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4fc0c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0011528c(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;

  iVar3 = func_0x0005655c();
  if ((iVar3 != 1) || (uVar2 = (ushort)*(byte *)(_DAT_0004fe30 + 8), uVar2 < 4)) {
    return 0;
  }
  if ((*(byte *)(param_1 + 0x27d) < 2) && (uVar2 < 0x1b)) {
    if ((*(char *)(param_1 + 0x10f) == '\0') || (param_1 == -0xd4)) {
      iVar3 = *(int *)(param_1 + 0x20);
      if (iVar3 == 0) {
        return 1;
      }
      if (*(short *)(param_1 + 0x1e2) != 4) {
        return 1;
      }
      if (*(char *)(_DAT_0004fe34 + ((*(byte *)(iVar3 + 1) & 0x3f) >> 4)) != '\x02') {
        return 1;
      }
      uVar1 = *(ushort *)(iVar3 + 2);
    }
    else {
      uVar1 = *(ushort *)(param_1 + 0xe4);
    }
    if (uVar2 < uVar1) {
      return 0;
    }
  }
  return 1;
}
