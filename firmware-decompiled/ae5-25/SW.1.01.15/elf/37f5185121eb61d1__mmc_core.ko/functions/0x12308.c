// 功能：实现 mmc_bus_uevent：处理相关业务逻辑；调用 add_uevent_var，使用字符串 "MMC_TYPE=%s"，根据条件分支处理，读写参数对象字段。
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
