// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0xffff。
// 名称：FUN_ram_02d3d9f6
// 地址：0x2d3d9f6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d3d9f6(int param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;

  for (iVar2 = 0; iVar2 < param_4; iVar2 = iVar2 + 1) {
    sVar1 = *(short *)(param_2 + iVar2 * 2);
    *(short *)(param_1 + iVar2 * 2) =
         (short)((param_3 & 0xffff) * (int)sVar1 >> 0x10) + (short)(param_3 >> 0x10) * sVar1;
  }
  return;
}
