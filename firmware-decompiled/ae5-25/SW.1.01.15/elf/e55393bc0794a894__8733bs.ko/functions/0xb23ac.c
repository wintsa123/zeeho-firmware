// 功能：实现 rtl8733bs_init_default_value：初始化、分配或创建对象并建立所需关联；调用 rtl8733b_init_default_value，读写参数对象字段。
// 名称：rtl8733bs_init_default_value
// 地址：0xb23ac
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733bs_init_default_value(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44f0);
  rtl8733b_init_default_value();
  *(undefined1 *)(iVar1 + 0xa32e) = 0;
  return;
}
