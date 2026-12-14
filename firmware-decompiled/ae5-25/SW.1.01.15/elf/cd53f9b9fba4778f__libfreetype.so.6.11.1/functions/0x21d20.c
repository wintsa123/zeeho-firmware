// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021c6c，读写参数对象字段，返回处理结果。
// 名称：FUN_00021d20
// 地址：0x21d20
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_00021d20(int param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(param_1 + 0x180) + param_2 * 4);
  iVar2 = FUN_00021c6c();
  lVar1 = (longlong)iVar2 * (longlong)iVar3;
  lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
  return (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
}
