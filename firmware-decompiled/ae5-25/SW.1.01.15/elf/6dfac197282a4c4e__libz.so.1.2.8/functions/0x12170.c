// 功能：实现 crc32_combine64：处理相关业务逻辑；调用 FUN_00011e04、FUN_00011de8，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：crc32_combine64
// 地址：0x12170
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

uint crc32_combine64(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_128 [128];
  int aiStack_a8 [33];

  if ((int)(uint)(param_3 == 0) <= (int)param_4) {
    iVar1 = 1;
    aiStack_a8[0] = -0x12477ce0;
    iVar2 = 1;
    do {
      aiStack_a8[iVar2] = iVar1;
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 << 1;
    } while (iVar2 != 0x20);
    FUN_00011e04(auStack_128,aiStack_a8);
    FUN_00011e04(aiStack_a8,auStack_128);
    do {
      FUN_00011e04(auStack_128,aiStack_a8);
      if ((param_3 & 1) != 0) {
        param_1 = FUN_00011de8(auStack_128,param_1);
      }
      if ((param_3 >> 1 == 0 && (param_4 & 1) == 0) && (int)param_4 >> 1 == 0) break;
      FUN_00011e04(aiStack_a8,auStack_128);
      if ((param_3 >> 1 & 1) != 0) {
        param_1 = FUN_00011de8(aiStack_a8,param_1);
      }
      param_3 = param_3 >> 2 | param_4 << 0x1e;
      param_4 = (int)param_4 >> 2;
    } while (param_3 != 0 || param_4 != 0);
    param_1 = param_1 ^ param_2;
  }
  return param_1;
}
