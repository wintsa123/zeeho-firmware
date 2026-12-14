// 功能：实现 _INIT_4：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_000302cc、DAT_00030240，使用常量 0x100。
// 名称：_INIT_4
// 地址：0x13cb0
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _INIT_4(void)

{
  DAT_000302cc = &DAT_00030240;
  DAT_00030240 = &PTR_LAB_00017ae4_1_0002fc58;
  DAT_000302c0 = &PTR_LAB_00017b58_1_0002fc6c;
  DAT_000302c4 = 0x100;
  DAT_000302c8 = 0;
  return;
}
