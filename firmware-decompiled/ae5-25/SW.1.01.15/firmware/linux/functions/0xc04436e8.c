// 功能：把纳秒数向上取整换算为 jiffies，处理非常小的值
// 名称：nsecs_to_jiffies
// 地址：0xc04436e8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint nsecs_to_jiffies(uint param_1,uint param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;

  uVar1 = (ulonglong)param_1 * 0xd6bf94d5 + ((ulonglong)param_1 * 0xe57a42bd >> 0x20);
  uVar3 = (uint)(uVar1 >> 0x20);
  uVar4 = (uint)((ulonglong)param_2 * 0xe57a42bd + (uVar1 & 0xffffffff) >> 0x20);
  lVar2 = (ulonglong)param_2 * 0xd6bf94d5 + (ulonglong)CONCAT14(CARRY4(uVar4,uVar3),uVar4 + uVar3);
  return (uint)lVar2 >> 0x17 | (int)((ulonglong)lVar2 >> 0x20) << 9;
}
