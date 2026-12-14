// 功能：初始化看门狗超时：校验最大与最小超时范围，按传入值或现有配置设定 timeout，非法值回退到默认并从设备树属性取值。
// 名称：watchdog_init_timeout
// 地址：0xc05ef96c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 watchdog_init_timeout(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 0x30) == 0) && (*(uint *)(param_1 + 0x28) < *(uint *)(param_1 + 0x24))) {
    printk(&DAT_c077c0b8);
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    if (param_2 < 0x418938) {
LAB_c05ef9b4:
      if (param_2 != 0) {
        *(uint *)(param_1 + 0x1c) = param_2;
        return 0;
      }
LAB_c05ef9b6:
      uVar1 = 0;
      goto LAB_c05ef996;
    }
  }
  else if (param_2 < 0x418938) {
    if ((*(uint *)(param_1 + 0x24) <= param_2) &&
       ((*(int *)(param_1 + 0x30) != 0 ||
        (*(uint *)(param_1 + 0x28) == 0 || param_2 <= *(uint *)(param_1 + 0x28)))))
    goto LAB_c05ef9b4;
    if (param_2 == 0) goto LAB_c05ef9b6;
  }
  uVar1 = 0xffffffea;
LAB_c05ef996:
  if ((param_3 != 0) && (*(int *)(param_3 + 0xf8) != 0)) {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
