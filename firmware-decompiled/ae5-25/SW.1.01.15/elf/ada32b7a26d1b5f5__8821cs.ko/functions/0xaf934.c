// 功能：实现 rtl8821c_init_default_value：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x4558、0x82e8、0x794。
// 名称：rtl8821c_init_default_value
// 地址：0xaf934
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821c_init_default_value(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x4558);
  *(undefined1 *)(iVar1 + 0x37) = 0;
  *(undefined1 *)(iVar1 + 0x82e8) = 0;
  *(undefined2 *)(iVar1 + 0x794) = 0;
  *(undefined1 *)(iVar1 + 0x792) = 0;
  return;
}
