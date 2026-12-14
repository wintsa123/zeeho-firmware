// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlCharInRange，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004c5a0
// 地址：0x4c5a0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool FUN_0004c5a0(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x5c) << 0x1d, -1 < iVar1)) {
    if ((((0x19 < (param_2 & 0xffffffdf) - 0x41) &&
         (((((10 < param_2 - 0x30 && (param_2 != 0x5f)) && (1 < param_2 - 0x2d)) &&
           ((param_2 != 0xb7 && (0x16 < param_2 - 0xc0)))) && (0x1e < param_2 - 0xd8)))) &&
        (((0x285 < param_2 - 0xf8 && (0x1c80 < param_2 - 0x37f)) && (1 < param_2 - 0x200c)))) &&
       ((((1 < param_2 - 0x203f && (0x11f < param_2 - 0x2070)) && (0x3ef < param_2 - 0x2c00)) &&
        (((0xa7fe < param_2 - 0x3001 && (0x4cf < param_2 - 0xf900)) &&
         ((0x20d < param_2 - 0xfdf0 && (0xdffff < param_2 - 0x10000)))))))) {
      return false;
    }
  }
  else if ((int)param_2 < 0x100) {
    if (((((0x19 < (param_2 & 0xffffffdf) - 0x41) && (0x16 < param_2 - 0xc0)) &&
         ((0x1e < param_2 - 0xd8 && (((int)param_2 < 0xf8 && (10 < param_2 - 0x30)))))) &&
        (1 < param_2 - 0x2d)) && (param_2 != 0x5f)) {
      return param_2 == 0xb7;
    }
  }
  else {
    iVar1 = xmlCharInRange(param_2,xmlIsBaseCharGroup,iVar1,xmlIsBaseCharGroup,param_1,
                           xmlIsBaseCharGroup,param_3);
    if (((iVar1 == 0) && (0x51a5 < param_2 - 0x4e00)) &&
       ((param_2 != 0x3007 &&
        (((8 < param_2 - 0x3021 &&
          (iVar1 = xmlCharInRange(param_2,xmlIsDigitGroup,param_2 - 0x4e00,xmlIsDigitGroup,param_1,
                                  xmlIsDigitGroup,param_3), iVar1 == 0)) &&
         (iVar1 = xmlCharInRange(param_2,xmlIsCombiningGroup), iVar1 == 0)))))) {
      iVar1 = xmlCharInRange(param_2,xmlIsExtenderGroup);
      return iVar1 != 0;
    }
  }
  return true;
}
