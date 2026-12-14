// 功能：QCA6125 补丁 0x29062，清除输出指针，检查类型 0x2b 与数据长度关系，通过 0x11804 槽分配空间并复制输入 +6 起的数据。
// 名称：FUN_000ee6e2
// 地址：0xee6e2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x29062 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_000ee6e2(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;

  *param_2 = 0;
  piVar1 = _DAT_000292b4;
  uVar3 = (uint)*(byte *)(param_1 + 5);
  if ((uVar3 < 5) || (*(char *)(param_1 + 4) != '+')) {
    uVar3 = func_0x000556c8(param_1);
    return uVar3;
  }
  if ((*(int *)(param_1 + 6) != 0) && (*(int *)(param_1 + 6) * 8 + 4U == uVar3)) {
    if (*_DAT_000292b4 != 0) {
      (*(code *)*_DAT_000292b8)();
      *piVar1 = 0;
    }
    iVar2 = (*(code *)*_DAT_000292bc)(uVar3);
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      func_0x00055434(iVar2,param_1 + 6,uVar3);
      *param_2 = *piVar1;
      return uVar3;
    }
  }
  return 0;
}
