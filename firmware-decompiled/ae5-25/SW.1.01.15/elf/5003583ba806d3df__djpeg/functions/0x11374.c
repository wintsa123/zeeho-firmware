// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __ctype_b_loc、__ctype_tolower_loc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011374
// 地址：0x11374
// 组件：djpeg
// 反编译器：Ghidra 12.2

bool FUN_00011374(byte *param_1,int param_2,int param_3)

{
  ushort **ppuVar1;
  __int32_t **pp_Var2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;

  uVar4 = (uint)*param_1;
  if (uVar4 == 0) {
    pbVar3 = (byte *)0x0;
  }
  else {
    pbVar6 = (byte *)(param_2 + -1);
    do {
      param_1 = param_1 + 1;
      uVar5 = (uint)pbVar6[1];
      if (uVar5 == 0) {
        return false;
      }
      ppuVar1 = __ctype_b_loc();
      if ((int)((uint)(*ppuVar1)[(short)uVar4] << 0x17) < 0) {
        pp_Var2 = __ctype_tolower_loc();
        uVar4 = (*pp_Var2)[(short)uVar4];
      }
      pbVar3 = pbVar6 + (2 - param_2);
      if (uVar4 != uVar5) {
        return false;
      }
      uVar4 = (uint)*param_1;
      pbVar6 = pbVar6 + 1;
    } while (uVar4 != 0);
  }
  return param_3 <= (int)pbVar3;
}
