// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x80 处的操作。
// 名称：FUN_00021b1c
// 地址：0x21b1c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00021b1c(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6)

{
  if (param_2 != 0xfffe) {
    if (2 < param_2) {
      return 0x200a;
    }
    if (param_1 == 0) {
      return 0x2001;
    }
    *(uint *)(param_1 + 0x80) = param_2;
  }
  if (param_3 != 0xfffe) {
    if (0x1f < param_3) {
      return 0x200a;
    }
    if (param_1 == 0) {
      return 0x2001;
    }
    *(uint *)(param_1 + 0x84) = param_3;
  }
  if (param_4 != 0xfffe) {
    if (0x1f < param_4) {
      return 0x200a;
    }
    if (param_1 == 0) {
      return 0x2001;
    }
    *(uint *)(param_1 + 0x88) = param_4;
  }
  if (param_5 != 0xfffe) {
    if (0x3f < param_5) {
      return 0x200a;
    }
    if (param_1 == 0) {
      return 0x2001;
    }
    *(uint *)(param_1 + 0x8c) = param_5;
  }
  if (param_6 != 0xfffe) {
    if (param_6 < 0) {
      return 0x200a;
    }
    if (param_1 == 0) {
      return 0x2001;
    }
    *(int *)(param_1 + 0x90) = param_6;
  }
  return 0;
}
