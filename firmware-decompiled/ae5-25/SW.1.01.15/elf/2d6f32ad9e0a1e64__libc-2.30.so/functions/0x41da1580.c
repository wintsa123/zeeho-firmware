// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41da1580
// 地址：0x41da1580
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41da1580(uint *param_1,uint *param_2,int param_3,uint param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = *param_2;
  uVar3 = *param_1;
  uVar2 = 0;
  while( true ) {
    param_2 = param_2 + 1;
    lVar1 = (ulonglong)uVar4 * (ulonglong)param_4 + (ulonglong)uVar3;
    param_3 = param_3 + -1;
    if (param_3 == 0) break;
    uVar4 = *param_2;
    lVar1 = lVar1 + (ulonglong)uVar2;
    uVar3 = param_1[1];
    uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
    *param_1 = (uint)lVar1;
    param_1 = param_1 + 1;
  }
  lVar1 = lVar1 + (ulonglong)uVar2;
  *param_1 = (uint)lVar1;
  return (int)((ulonglong)lVar1 >> 0x20);
}
