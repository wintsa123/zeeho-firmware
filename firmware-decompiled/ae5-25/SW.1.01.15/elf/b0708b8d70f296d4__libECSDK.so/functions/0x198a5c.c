// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "IwESaIwEE7replaceEN9__gnu_cxx17__normal_itera…"，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00198a5c
// 地址：0x198a5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00198a5c(undefined4 *param_1,uint param_2,uint param_3)

{
  if (param_1 == (undefined4 *)0x0) {
    return 1;
  }
  if ((char *)*param_1 != "IwESaIwEE7replaceEN9__gnu_cxx17__normal_iteratorIPwS2_EES6_S5_S5_") {
    return 1;
  }
  if (*(char *)(param_1 + 0x31) != '\0') {
    return 8;
  }
  if (param_2 == 0x2715) {
    param_1[0x2e] = param_3;
    return 0;
  }
  if (param_2 < 0x2716) {
    if (param_2 == 8) {
      return 0;
    }
    if (param_2 < 9) {
      if (param_2 == 6) {
        param_1[0x2a] = param_3;
        return 0;
      }
      if (6 < param_2) {
        param_1[0x2b] = param_3;
        return 0;
      }
      if (param_2 == 3) {
        *(char *)(param_1 + 0x1e) = (char)((param_3 & 3) >> 1);
        return 0;
      }
    }
    else {
      if (param_2 == 0x10) {
        if ((int)param_3 < 1) {
          param_3 = 100;
        }
        param_1[0x32] = param_3;
        return 0;
      }
      if (param_2 == 0x2712) {
        param_1[0xe] = param_3;
        return 0;
      }
      if (param_2 == 0xd) {
        param_1[0x2c] = param_3;
        return 0;
      }
    }
  }
  else {
    if (param_2 == 0x4e21) {
      param_1[0xd] = param_3;
      return 0;
    }
    if (param_2 < 0x4e22) {
      if (0x271a < param_2) {
        if (param_2 < 0x271d) {
          return 0;
        }
        if (param_2 == 0x271f) {
          param_1[0x10] = param_3;
          return 0;
        }
      }
    }
    else {
      if (param_2 == 0x4e2e) {
        param_1[0xf] = param_3;
        return 0;
      }
      if (param_2 < 0x4e2f) {
        if (param_2 == 0x4e24) {
          param_1[0x2d] = param_3;
          return 0;
        }
      }
      else if (param_2 - 0x7539 < 2) {
        return 0;
      }
    }
  }
  return 6;
}
