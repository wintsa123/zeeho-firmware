// 功能：功能未能确认。
// 名称：imaxabs
// 地址：0x41d992f8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

intmax_t imaxabs(intmax_t __n)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = (uint)((ulonglong)__n >> 0x20);
  uVar1 = (int)uVar2 >> 0x1f;
  uVar3 = (uint)__n ^ uVar1;
  return CONCAT44(((uVar2 ^ uVar1) - uVar1) - (uint)(uVar3 < uVar1),uVar3 - uVar1);
}
