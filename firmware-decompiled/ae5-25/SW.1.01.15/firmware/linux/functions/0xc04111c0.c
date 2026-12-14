// 功能：在排序的 unwind 索引表中二分查找覆盖目标地址的条目
// 名称：search_index
// 地址：0xc04111c0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * search_index(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;

  if (param_1 < param_2) {
    puVar4 = param_2;
  }
  else {
    puVar4 = param_3;
  }
  puVar2 = param_1;
  if (param_2 <= param_1) {
    puVar2 = param_3;
  }
  if (param_2 <= param_1) {
    param_2 = puVar2;
    param_3 = param_4;
  }
  puVar2 = param_3 + -2;
  uVar5 = (int)param_1 - (int)puVar4 & 0x7fffffff;
  while (iVar1 = (int)param_3 - (int)param_2 >> 4, param_2 < puVar2) {
    uVar3 = uVar5 + iVar1 * -8;
    puVar4 = param_2 + iVar1 * 2;
    if (uVar3 < param_2[iVar1 * 2]) {
      puVar2 = puVar4 + -2;
      param_3 = puVar4;
    }
    else {
      param_2 = puVar4;
      uVar5 = uVar3;
    }
  }
  if (uVar5 < *param_2) {
    printk(&DAT_c074916c,param_1,param_3,*param_2,param_4);
    return (uint *)0x0;
  }
  return param_2;
}
