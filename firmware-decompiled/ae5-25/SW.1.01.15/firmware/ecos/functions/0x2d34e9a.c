// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d34e10，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d34e9a
// 地址：0x2d34e9a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d34e9a(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = 0;
  for (uVar3 = param_2; (uVar3 & 0x80000000) == 0; uVar3 = uVar3 << 1 | 1) {
    iVar1 = iVar1 + 1;
  }
  uVar3 = 2 - iVar1;
  if ((int)uVar3 < 1) {
    uVar2 = param_1 << (-uVar3 & 0x1f);
    param_2 = param_2 << (-uVar3 & 0x1f);
  }
  else {
    uVar2 = param_1 >> (uVar3 & 0x1f);
    param_2 = (int)param_2 >> (uVar3 & 0x1f);
  }
  iVar1 = FUN_ram_02d34e10((int)(param_2 + 0x8000) >> 0x10);
  iVar1 = (int)(short)(iVar1 + 4 >> 3);
  uVar3 = ((int)((uVar2 & 0xffff) * iVar1) >> 0xf) + iVar1 * ((int)uVar2 >> 0x10) * 2;
  uVar2 = ((int)(uVar2 + 2) >> 2) -
          (((int)((param_2 & 0xffff) * ((int)uVar3 >> 0x10)) >> 0xf) +
           ((int)uVar3 >> 0x10) * ((int)param_2 >> 0x10) * 2 +
          ((int)((uVar3 & 0xffff) * ((int)param_2 >> 0x10)) >> 0xf));
  iVar1 = uVar3 + (((int)((uVar2 & 0xffff) * iVar1) >> 0xf) + ((int)uVar2 >> 0x10) * iVar1 * 2) * 4;
  if (0x1fffffff < iVar1) {
    return 0x7fffffff;
  }
  if (iVar1 < -0x1fffffff) {
    return -0x7fffffff;
  }
  return iVar1 * 4;
}
