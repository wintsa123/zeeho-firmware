// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_GlyphLoader_Rewind，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004e3b0
// 地址：0x4e3b0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004e3b0(undefined4 *param_1,int param_2,int param_3,int param_4,char param_5)

{
  undefined4 uVar1;
  int iVar2;

  *(undefined1 *)(param_1 + 0x11) = 1;
  uVar1 = *(undefined4 *)(param_2 + 100);
  param_1[1] = param_2;
  param_1[2] = param_4;
  *param_1 = uVar1;
  param_1[0x10] = 0;
  if (param_4 != 0) {
    iVar2 = **(int **)(param_4 + 0x9c);
    param_1[3] = iVar2;
    param_1[4] = iVar2 + 0x14;
    param_1[5] = iVar2 + 0x38;
    FT_GlyphLoader_Rewind();
    uVar1 = *(undefined4 *)(param_3 + 0x28);
    param_1[0x12] = 0;
    param_1[0x13] = uVar1;
    if (param_5 != '\0') {
      param_1[0x12] = *(undefined4 *)(*(int *)(param_4 + 0x9c) + 0x24);
    }
  }
  param_1[6] = 0;
  param_1[0xb] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0x14] = 0x4e3b1;
  param_1[0x15] = 0x4d4dd;
  param_1[0x16] = 0x4e871;
  param_1[0x17] = 0x4db41;
  param_1[0x18] = 0x4e879;
  param_1[0x19] = 0x4e351;
  param_1[0x1a] = 0x4e8c1;
  param_1[0x1b] = 0x4d4f5;
  return;
}
