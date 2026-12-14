// 功能：实现 _INIT_1：初始化、分配或创建对象并建立所需关联；操作全局量 LAB_00011a10、UNK_00016bd1，使用常量 0x2a148。
// 名称：_INIT_1
// 地址：0x11b80
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void _INIT_1(void)

{
  (*(code *)&LAB_00011a10)(0x2a148,&UNK_00016bd1);
  return;
}
