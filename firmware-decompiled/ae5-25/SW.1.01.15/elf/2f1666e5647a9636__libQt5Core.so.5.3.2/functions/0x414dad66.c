// 功能：实现 qMallocAligned：初始化、分配或创建对象并建立所需关联；操作全局量 LAB_414d0a94，返回处理结果。
// 名称：qMallocAligned
// 地址：0x414dad66
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qMallocAligned(unsigned int, unsigned int) */

void qMallocAligned(uint param_1,uint param_2)

{
  (*(code *)&LAB_414d0a94)(0,param_1,0,param_2);
  return;
}
