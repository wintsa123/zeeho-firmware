// 功能：实现 ohci_platform_start：初始化、分配或创建对象并建立所需关联；调用 FUN_00013120、dev_err、ohci_stop，使用字符串 "can\'t start "，根据条件分支处理，读写参数对象字段。
// 名称：ohci_platform_start
// 地址：0x14198
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

int ohci_platform_start(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_00013120(param_1 + 0x62);
  if (iVar1 < 0) {
    dev_err(*param_1,"can\'t start\n");
    ohci_stop(param_1);
    return iVar1;
  }
  return iVar1;
}
