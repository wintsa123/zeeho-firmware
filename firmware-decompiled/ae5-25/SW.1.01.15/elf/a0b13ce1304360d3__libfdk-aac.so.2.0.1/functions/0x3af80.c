// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000b9440、DAT_000b9418，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_0003af80
// 地址：0x3af80
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003af80(uint *param_1,uint *param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  if (param_3 == 2 && param_4 == 1) {
    uVar1 = (uint)(byte)(&DAT_000b9440)[(uint)(byte)(&DAT_000b9440)[*param_1] * 5 + *param_2];
    if (uVar1 == 5) {
      return 0xffffffff;
    }
    uVar3 = param_1[8];
    *param_1 = uVar1;
    *param_2 = uVar1;
    uVar2 = *(uint *)(&DAT_000b9418 + (uVar3 * 5 + uVar1) * 4);
    param_1[1] = uVar2;
    param_2[1] = uVar2;
    if (uVar3 == 0) {
      if (*param_1 != 3 && *param_1 != 0) {
LAB_0003b038:
        *param_1 = 0;
        param_1[1] = 2;
        goto LAB_0003b014;
      }
    }
    else {
      if (uVar1 == 2) {
        if ((*param_1 == 2) && ((int)param_2[0xf] < (int)param_1[0xf])) {
          uVar1 = param_1[10];
          param_2[0xb] = param_1[0xb];
          uVar2 = param_1[0xc];
          param_2[10] = uVar1;
          param_2[0xc] = uVar2;
          param_2[0xd] = param_1[0xd];
          param_2[0xe] = param_1[0xe];
        }
        else {
          uVar1 = param_2[10];
          param_1[0xb] = param_2[0xb];
          uVar2 = param_2[0xc];
          param_1[10] = uVar1;
          param_1[0xc] = uVar2;
          param_1[0xd] = param_2[0xd];
          param_1[0xe] = param_2[0xe];
        }
        if (param_2[8] != 0) {
          return 0;
        }
        goto LAB_0003afe0;
      }
      param_1[10] = 1;
      param_2[10] = 1;
      param_1[0xb] = 1;
      param_2[0xb] = 1;
      param_1[0xc] = 0;
      param_2[0xc] = 0;
      param_1[0xd] = 0;
      param_2[0xd] = 0;
      param_1[0xe] = 0;
      param_2[0xe] = 0;
    }
  }
  else if (param_1[8] == 0) {
    if (*param_1 != 3 && *param_1 != 0) goto LAB_0003b038;
LAB_0003b014:
    if (param_3 != 2) {
      return 0;
    }
  }
  else {
    if (param_3 != 2) {
      if (*param_1 == 2) {
        return 0;
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      param_1[10] = 1;
      param_1[0xb] = 1;
      return 0;
    }
    if (*param_1 != 2) {
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      param_1[10] = 1;
      param_1[0xb] = 1;
    }
    if (*param_2 != 2) {
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      param_2[10] = 1;
      param_2[0xb] = 1;
      param_2[0xe] = 0;
    }
  }
  if (param_2[8] != 0) {
    return 0;
  }
  if (*param_2 == 3 || *param_2 == 0) {
    return 0;
  }
LAB_0003afe0:
  *param_2 = 0;
  param_2[1] = 2;
  return 0;
}
