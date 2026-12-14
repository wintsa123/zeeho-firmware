// 功能：实现 sdio_get_host_pm_caps：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x17c，返回处理结果。
// 名称：sdio_get_host_pm_caps
// 地址：0x18d04
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 sdio_get_host_pm_caps(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(*(int *)*param_1 + 0x17c);
  }
  return uVar1;
}
