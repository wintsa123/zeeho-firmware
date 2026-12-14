// 功能：批量注册平台驱动数组：为每个 platform_driver 填充总线类型、probe/remove/shutdown 包装与 owner，再调用 driver_register；失败时回滚已注册项。
// 名称：__platform_register_drivers
// 地址：0xc05868a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int __platform_register_drivers(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (param_2 != 0) {
    iVar3 = 0;
    piVar2 = param_1;
    do {
      iVar1 = *piVar2;
      *(undefined4 *)(iVar1 + 0x1c) = param_3;
      *(undefined **)(iVar1 + 0x18) = &DAT_c0821748;
      *(undefined4 *)(iVar1 + 0x34) = 0xc0586825;
      *(undefined4 *)(iVar1 + 0x38) = 0xc0586805;
      *(undefined4 *)(iVar1 + 0x3c) = 0xc058646d;
      iVar1 = driver_register(iVar1 + 0x14);
      if (iVar1 < 0) {
        printk(&DAT_c076924c,*piVar2);
        while (iVar3 != 0) {
          iVar3 = iVar3 + -1;
          driver_unregister(param_1[iVar3] + 0x14);
        }
        return iVar1;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (param_2 != iVar3);
  }
  return 0;
}
