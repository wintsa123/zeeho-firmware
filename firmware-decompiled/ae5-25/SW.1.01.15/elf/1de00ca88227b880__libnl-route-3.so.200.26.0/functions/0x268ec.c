// 功能：实现 _INIT_47：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_00073494、DAT_00073c94，包含循环遍历，返回处理结果。
// 名称：_INIT_47
// 地址：0x268ec
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 _INIT_47(void)

{
  undefined4 *puVar1;

  puVar1 = &DAT_00073494;
  do {
    *puVar1 = puVar1;
    puVar1[1] = puVar1;
    puVar1 = puVar1 + 2;
  } while (puVar1 != &DAT_00073c94);
  return 0;
}
