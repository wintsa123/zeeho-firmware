// 功能：实现 rtw_init_hal_com_default_value：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x4558、0x104、0x4144。
// 名称：rtw_init_hal_com_default_value
// 地址：0x958f6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_init_hal_com_default_value(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x4558);
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
  *(undefined1 *)(iVar2 + 0x4144) = 1;
  *(undefined1 *)(iVar2 + 0x344) = 0;
  *(undefined1 *)(iVar2 + 0x82f4) = *(undefined1 *)(iVar1 + 0x2fcc);
  *(undefined1 *)(iVar2 + 0x8310) = *(undefined1 *)(iVar1 + 0x2fcd);
  *(undefined1 *)(iVar2 + 0x10799) = 0;
  return;
}
