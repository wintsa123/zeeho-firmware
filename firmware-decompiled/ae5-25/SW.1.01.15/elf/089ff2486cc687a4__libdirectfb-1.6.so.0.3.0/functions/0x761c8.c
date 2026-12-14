// 功能：实现 dfb_updates_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段。
// 名称：dfb_updates_init
// 地址：0x761c8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_updates_init(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}
