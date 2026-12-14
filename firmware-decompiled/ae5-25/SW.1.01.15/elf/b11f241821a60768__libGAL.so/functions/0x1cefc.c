// 功能：实现 gco2D_EnableUserFilterPasses：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_00055520，读写参数对象字段，使用常量 0x18a0、0x18a4，返回处理结果。
// 名称：gco2D_EnableUserFilterPasses
// 地址：0x1cefc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_EnableUserFilterPasses(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x18a0) = param_2;
  *(undefined4 *)(param_1 + 0x18a4) = param_3;
  DAT_00055520 = DAT_00055520 + 2;
  return 0;
}
