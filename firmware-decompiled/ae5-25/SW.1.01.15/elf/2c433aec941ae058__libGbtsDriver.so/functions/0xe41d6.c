// 功能：QCA6574 补丁 0x2455a，按需申请六字节地址数组和八字节记录数组，更新对应索引并恢复临界区状态。
// 名称：FUN_000e41d6
// 地址：0xe41d6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6574 补丁 0x2455a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_000e41d6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;

  puVar4 = _DAT_0002483c;
  piVar3 = _DAT_00024838;
  iVar2 = _DAT_00024834;
  if (*(int *)(_DAT_00024834 + 0xc) == 0) {
    iVar7 = (*(code *)*_DAT_0002483c)((uint)*(byte *)((int)_DAT_00024838 + 5) * 6);
    *(int *)(iVar2 + 0xc) = iVar7;
    if (iVar7 == 0) {
      return 0xff;
    }
  }
  piVar5 = _DAT_00024840;
  if (*_DAT_00024840 == 0) {
    iVar7 = (*(code *)*puVar4)((uint)*(byte *)(_DAT_00024840 + 1) << 3);
    *piVar5 = iVar7;
    if (iVar7 == 0) {
      return 0xff;
    }
  }
  puVar6 = _DAT_00024844;
  uVar8 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar8 = isIRQinterruptsEnabled();
  }
  *_DAT_00024844 = *_DAT_00024844 << 1 | uVar8;
  disableIRQinterrupts();
  iVar7 = func_0x00026100(param_1,param_2,param_3,param_4);
  if (iVar7 != 0xff) {
    func_0x00025ddc(*piVar3 + iVar7 * 0x30,iVar7 * 6 + *(int *)(iVar2 + 0xc));
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((*puVar6 & 1) == 1);
  }
  *puVar6 = *puVar6 >> 1;
  return iVar7;
}
