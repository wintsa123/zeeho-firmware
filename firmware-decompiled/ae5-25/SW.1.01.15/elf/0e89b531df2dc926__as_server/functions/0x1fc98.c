// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 LAB_0001fa60_1，根据条件分支处理。
// 名称：FUN_0001fc98
// 地址：0x1fc98
// 组件：as_server
// 反编译器：Ghidra 12.2

uint * FUN_0001fc98(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  *param_1 = param_2;
  param_1[2] = param_3;
  param_1[1] = param_4;
  param_1[3] = param_5;
  param_1[4] = 0;
  if (param_3 == param_5) {
    if ((param_2 & 0xfffffffd) == 0xd) {
      if (param_2 != 0xd) {
        if (param_4 == 1) {
          param_1[4] = (uint)&LAB_0001fa60_1;
          return param_1;
        }
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/Formator.cpp","Formator",0x30,
                     "Not support format(in:%d/%d, out:%d/%d\n",0xf,param_3,param_4,param_3);
        return param_1;
      }
      if (param_4 == 1) {
        param_1[4] = (uint)&LAB_0001fb18_1;
        return param_1;
      }
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/Formator.cpp","Formator",0x24,
                   "Not support format(in:%d/%d, out:%d/%d\n",0xd,param_3,param_4,param_3);
      return param_1;
    }
    if ((param_4 & 0xfffffffd) == 0xd) {
      if (param_4 == 0xd) {
        if (param_2 == 1) {
          param_1[4] = (uint)&LAB_0001fbd8_1;
          return param_1;
        }
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/Formator.cpp","Formator",0x3c,
                     "Not support format(in:%d/%d, out:%d/%d\n",param_2,param_3,0xd,param_3);
        return param_1;
      }
      if (param_2 == 0) {
        param_1[4] = (uint)&LAB_0001f31c_1;
        return param_1;
      }
      if (param_2 == 1) {
        param_1[4] = (uint)&LAB_0001f410_1;
        return param_1;
      }
      if (param_2 == 2) {
        param_1[4] = (uint)&LAB_0001f530_1;
        return param_1;
      }
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/Formator.cpp","Formator",0x52,
                   "Not support format(in:%d/%d, out:%d/%d\n",param_2,param_3,param_4,param_3);
      return param_1;
    }
  }
  if ((param_2 == param_4 && param_3 == 1) && (param_5 - 0x1b < 2)) {
    if (param_2 == 0) {
      if (param_5 == 0x1b) {
        param_1[4] = (uint)&LAB_0001f850_1;
      }
      else {
        param_1[4] = (uint)&LAB_0001f640_1;
      }
    }
    else if (param_2 == 1) {
      if (param_5 == 0x1b) {
        param_1[4] = (uint)(FUN_0001f8fc + 1);
      }
      else {
        param_1[4] = (uint)(FUN_0001f6ec + 1);
      }
    }
    else if (param_2 == 2) {
      if (param_5 == 0x1b) {
        param_1[4] = (uint)&LAB_0001f9b0_1;
      }
      else {
        param_1[4] = (uint)&LAB_0001f7a0_1;
      }
    }
    else {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/Formator.cpp","Formator",0x7b,
                   "Not support format(in:%d/%d, out:%d/%d\n",param_2,1,param_4,param_5);
    }
  }
  else {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/Formator.cpp","Formator",0x80,
                 "Not support format(in:%d/%d, out:%d/%d\n",param_2,param_3,param_4,param_5);
  }
  return param_1;
}
