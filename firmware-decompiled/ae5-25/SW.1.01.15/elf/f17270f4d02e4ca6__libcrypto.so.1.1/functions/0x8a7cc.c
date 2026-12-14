// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffc。
// 名称：FUN_0008a7cc
// 地址：0x8a7cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_0008a7cc(undefined4 *param_1,uint *param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;

  if ((int)param_3 < 1) {
    return 0;
  }
  if ((param_3 & 0xfffffffc) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    puVar3 = param_1;
    puVar4 = param_2;
    do {
      param_2 = puVar4 + 4;
      param_1 = puVar3 + 4;
      param_3 = param_3 - 4;
      uVar1 = (ulonglong)param_4 * (ulonglong)*puVar4 + (ulonglong)uVar5;
      *puVar3 = (int)uVar1;
      uVar1 = (ulonglong)param_4 * (ulonglong)puVar4[1] + (uVar1 >> 0x20);
      puVar3[1] = (int)uVar1;
      uVar1 = (ulonglong)param_4 * (ulonglong)puVar4[2] + (uVar1 >> 0x20);
      puVar3[2] = (int)uVar1;
      lVar2 = (ulonglong)param_4 * (ulonglong)puVar4[3] + (uVar1 >> 0x20);
      uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
      puVar3[3] = (int)lVar2;
      puVar3 = param_1;
      puVar4 = param_2;
    } while ((param_3 & 0xfffffffc) != 0);
    if (param_3 == 0) {
      return uVar5;
    }
  }
  lVar2 = (ulonglong)*param_2 * (ulonglong)param_4 + (ulonglong)uVar5;
  *param_1 = (int)lVar2;
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  if (param_3 != 1) {
    lVar2 = (ulonglong)param_2[1] * (ulonglong)param_4 + (ulonglong)uVar5;
    param_1[1] = (int)lVar2;
    uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
    if (param_3 != 2) {
      lVar2 = (ulonglong)param_2[2] * (ulonglong)param_4 + (ulonglong)uVar5;
      param_1[2] = (int)lVar2;
      uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
    }
  }
  return uVar5;
}
