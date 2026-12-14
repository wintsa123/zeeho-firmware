// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41da2e40
// 地址：0x41da2e40
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41da2e40(uint *param_1,uint *param_2,int param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  uVar6 = *param_2;
  uVar7 = *param_1;
  uVar3 = 0;
  while( true ) {
    param_2 = param_2 + 1;
    uVar1 = (ulonglong)uVar6;
    param_3 = param_3 + -1;
    if (param_3 == 0) break;
    uVar6 = *param_2;
    lVar2 = uVar1 * param_4 + (ulonglong)uVar3;
    uVar5 = (uint)lVar2;
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    bVar8 = uVar7 < uVar5;
    uVar5 = uVar7 - uVar5;
    uVar7 = param_1[1];
    if (bVar8) {
      uVar3 = uVar3 + 1;
    }
    *param_1 = uVar5;
    param_1 = param_1 + 1;
  }
  lVar2 = uVar1 * param_4 + (ulonglong)uVar3;
  uVar3 = (uint)lVar2;
  iVar4 = (int)((ulonglong)lVar2 >> 0x20);
  *param_1 = uVar7 - uVar3;
  if (uVar7 < uVar3) {
    iVar4 = iVar4 + 1;
  }
  return iVar4;
}
