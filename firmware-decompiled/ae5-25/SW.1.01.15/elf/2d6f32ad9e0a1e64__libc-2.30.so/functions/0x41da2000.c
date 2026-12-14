// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41da2000
// 地址：0x41da2000
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41da2000(int param_1,uint *param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;

  iVar5 = param_3 + -1;
  param_3 = param_3 + -2;
  uVar2 = param_2[iVar5];
  uVar1 = uVar2 >> (0x20 - param_4 & 0xff);
  if (-1 < param_3) {
    puVar4 = param_2 + iVar5;
    puVar6 = (uint *)(iVar5 * 4 + param_1 + 4);
    uVar3 = uVar2;
    do {
      puVar4 = puVar4 + -1;
      uVar2 = *puVar4;
      puVar6 = puVar6 + -1;
      *puVar6 = uVar3 << (param_4 & 0xff) | uVar2 >> (0x20 - param_4 & 0xff);
      uVar3 = uVar2;
    } while (puVar4 != param_2);
    param_3 = -1;
  }
  *(uint *)(param_1 + 4 + param_3 * 4) = uVar2 << (param_4 & 0xff);
  return uVar1;
}
