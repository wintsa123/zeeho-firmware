// 功能：BW2231 内嵌 QCA 补丁 0x21472，记录当前查询结果，从指定编号起处理最多十项地址记录，再按状态决定是否继续刷新后续项。
// 名称：FUN_000a9be6
// 地址：0xa9be6
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x21472 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a9be6(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;

  uVar5 = (*(code *)*_DAT_000216bc)();
  piVar3 = _DAT_000216c4;
  *_DAT_000216c0 = uVar5;
  piVar4 = _DAT_000216c8;
  uVar6 = param_1 + 10 & 0xff;
  iVar1 = _DAT_000216d0;
  piVar2 = _DAT_000216d4;
  if (*(byte *)(piVar3 + 1) < uVar6) {
    uVar6 = (uint)*(byte *)(piVar3 + 1);
  }
  for (; _DAT_000216d0 = iVar1, _DAT_000216d4 = piVar2, param_1 < uVar6;
      param_1 = param_1 + 1 & 0xff) {
    func_0x000277c0(*piVar3 + param_1 * 0x30,param_1 * 6 + *piVar4);
    iVar1 = _DAT_000216d0;
    piVar2 = _DAT_000216d4;
  }
  if (param_1 < *(byte *)(piVar3 + 1)) {
    (*(code *)*_DAT_000216cc)(0xa5,0,param_1,(code *)*_DAT_000216cc,param_4);
  }
  else {
    uVar6 = 0;
    if (*(char *)(iVar1 + 8) != '\0') {
      do {
        if (*(int *)(*piVar2 + uVar6 * 0x48) != 0) {
          FUN_000a99c6(uVar6);
        }
        uVar6 = uVar6 + 1 & 0xff;
      } while (uVar6 < *(byte *)(iVar1 + 8));
      return;
    }
  }
  return;
}
