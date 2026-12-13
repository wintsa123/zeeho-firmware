// 功能：功能未能确认；可见对 add_uevent_var 的调用。
// 名称：mmc_bus_uevent
// 地址：0x12308
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_bus_uevent(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x140);
  if (((uVar2 < 4) &&
      (iVar1 = add_uevent_var(param_2,"MMC_TYPE=%s",(&_LANCHOR1)[uVar2],uVar2,param_4), iVar1 != 0))
     || (iVar1 = add_uevent_var(param_2,"MMC_NAME=%s",param_1 + 0x1cc), iVar1 != 0)) {
    return;
  }
  add_uevent_var(param_2,"MODALIAS=mmc:block");
  return;
}
