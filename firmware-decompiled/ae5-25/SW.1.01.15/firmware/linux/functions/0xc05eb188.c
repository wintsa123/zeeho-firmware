// 功能：功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。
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
