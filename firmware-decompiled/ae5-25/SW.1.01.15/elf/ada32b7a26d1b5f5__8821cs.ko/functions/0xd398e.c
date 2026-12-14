// 功能：实现 phydm_pause_func_init：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_00004154，读写参数对象字段，使用常量 0x4151、0x4150、0x4152。
// 名称：phydm_pause_func_init
// 地址：0xd398e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_pause_func_init(int param_1)

{
  *(undefined1 *)(param_1 + 0x4151) = 0xff;
  *(undefined1 *)(param_1 + 0x4150) = 0xff;
  *(undefined1 *)(param_1 + 0x4152) = 0xff;
  *(undefined1 *)(param_1 + 0x4153) = 0xff;
  (&DAT_00004154)[param_1] = 0xff;
  return;
}
