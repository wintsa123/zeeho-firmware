// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __ctype_b_loc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00018d78
// 地址：0x18d78
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00018d78(byte *param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  ushort **ppuVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  byte *pbVar6;
  byte *pbVar5;

  ppuVar1 = __ctype_b_loc();
  puVar4 = *ppuVar1;
  iVar2 = 0;
  pbVar6 = param_1;
  do {
    pbVar5 = pbVar6 + 1;
    uVar3 = (uint)*pbVar6;
    if (-1 < (int)((uint)puVar4[uVar3] << 0x14)) {
      *param_5 = 1;
      uVar3 = (uint)*pbVar6;
    }
    iVar2 = iVar2 * 10 + uVar3 + -0x30;
    pbVar6 = pbVar5;
  } while (param_1 + param_2 != pbVar5);
  if (iVar2 < param_3) {
    *param_5 = 1;
  }
  if (param_4 < iVar2) {
    *param_5 = 1;
  }
  return;
}
