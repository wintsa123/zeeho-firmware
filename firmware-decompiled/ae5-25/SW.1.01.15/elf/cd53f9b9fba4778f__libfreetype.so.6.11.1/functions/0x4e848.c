// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_GlyphLoader_CheckPoints，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004e848
// 地址：0x4e848
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004e848(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  if (*(uint *)(iVar2 + 4) <
      (uint)((int)*(short *)(iVar2 + 0x16) + (int)*(short *)(iVar2 + 0x3a) + param_2)) {
    uVar1 = FT_GlyphLoader_CheckPoints(iVar2,param_2,0);
    return uVar1;
  }
  return 0;
}
