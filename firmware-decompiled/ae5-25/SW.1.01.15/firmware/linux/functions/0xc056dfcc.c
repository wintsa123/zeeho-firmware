// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：gckOS_ProfileToMS
// 地址：0xc056dfcc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckOS_ProfileToMS(uint param_1,uint param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;

  uVar1 = (ulonglong)param_1 * 0x431bde82 + ((ulonglong)param_1 * 0xd7b634db >> 0x20);
  uVar3 = (uint)(uVar1 >> 0x20);
  uVar4 = (uint)((ulonglong)param_2 * 0xd7b634db + (uVar1 & 0xffffffff) >> 0x20);
  lVar2 = (ulonglong)param_2 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar4,uVar3),uVar4 + uVar3);
  return (uint)lVar2 >> 0x12 | (int)((ulonglong)lVar2 >> 0x20) << 0xe;
}
