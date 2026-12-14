// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_GlyphLoader_CheckPoints，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00033ef4
// 地址：0x33ef4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00033ef4(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  if (param_2 == 0) {
    return 8;
  }
  iVar2 = (int)*(short *)(param_1 + 0x3a);
  if (*(uint *)(param_1 + 4) < *(short *)(param_1 + 0x16) + iVar2 + 1U) {
    iVar2 = FT_GlyphLoader_CheckPoints(param_1,1,0);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = (int)*(short *)(param_1 + 0x3a);
  }
  uVar1 = param_3[1];
  iVar4 = *(int *)(param_1 + 0x40);
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0x3c) + iVar2 * 8);
  *puVar3 = *param_3;
  puVar3[1] = uVar1;
  *(undefined1 *)(iVar4 + iVar2) = 1;
  *(short *)(param_1 + 0x3a) = *(short *)(param_1 + 0x3a) + 1;
  return 0;
}
