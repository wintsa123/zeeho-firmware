// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021c6c，读写参数对象字段，返回处理结果。
// 名称：FUN_00021d4c
// 地址：0x21d4c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_00021d4c(int param_1)

{
  ushort uVar1;
  longlong lVar2;
  int iVar3;

  uVar1 = *(ushort *)(param_1 + 0xfc);
  iVar3 = FUN_00021c6c();
  lVar2 = (longlong)iVar3 * (longlong)(int)(uint)uVar1;
  lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
  return (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
}
