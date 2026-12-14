// 功能：RTC sysfs 属性可见性判定：对 wakealarm 属性，当 rtc 的闹钟能力被禁用或驱动未实现 alarm_irq_enable 时返回不可见；对 offset 属性，驱动未实现 set_offset 时返回不可见；其余属性按默认权限显示。
// 名称：rtc_attr_is_visible
// 地址：0xc05eb188
// 组件：Linux
// 反编译器：Ghidra 12.2

ushort rtc_attr_is_visible(int param_1,undefined *param_2)

{
  byte bVar1;
  ushort uVar2;

  uVar2 = *(ushort *)(param_2 + 4);
  if (param_2 == &DAT_c082bc1c) {
    bVar1 = *(byte *)(*(int *)(param_1 + -8) + 0x54);
    if ((bVar1 & 1) == 0) {
      return bVar1 & 1;
    }
    if (*(int *)(*(int *)(param_1 + 0x14c) + 0x18) == 0) {
      uVar2 = 0;
    }
    return uVar2;
  }
  if (param_2 != &DAT_c082bc2c) {
    return uVar2;
  }
  if (*(int *)(*(int *)(param_1 + 0x14c) + 0x34) == 0) {
    uVar2 = 0;
  }
  return uVar2;
}
