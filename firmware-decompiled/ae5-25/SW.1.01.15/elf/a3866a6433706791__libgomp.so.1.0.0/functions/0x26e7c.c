// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019fb0、CARRY4，使用字符串 "Logical CPU number %lu+%ld out of range"，并访问全局量 DAT_00042494，根据条件分支处理。
// 名称：FUN_00026e7c
// 地址：0x26e7c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00026e7c(int param_1,uint param_2,int param_3,uint param_4,char param_5)

{
  uint uVar1;
  uint unaff_r6;
  uint uVar2;

  if (param_2 < DAT_00042494 << 3) {
    uVar2 = DAT_00042494 << 3;
    do {
      if (param_2 >> 3 < DAT_00042494) {
        unaff_r6 = *(uint *)(param_1 + (param_2 >> 5) * 4);
      }
      if (param_2 >> 3 < DAT_00042494) {
        *(uint *)(param_1 + (param_2 >> 5) * 4) = 1 << (param_2 & 0x1f) | unaff_r6;
      }
      param_3 = param_3 + -1;
      if (param_3 == 0) {
        return 1;
      }
      if ((int)param_4 < 0) {
        uVar1 = param_4 + param_2;
        if (param_2 < param_4 + param_2) {
LAB_00026edc:
          if (param_5 == '\0') {
            FUN_00019fb0("Logical CPU number %lu+%ld out of range",param_2,param_4);
            return 0;
          }
          return 0;
        }
      }
      else if (param_4 == 0) {
        uVar1 = param_2;
      }
      else {
        uVar1 = param_4 + param_2;
        if (CARRY4(param_4,param_2)) goto LAB_00026edc;
      }
      param_2 = uVar1;
    } while (param_2 < uVar2);
  }
  if (param_5 == '\0') {
    FUN_00019fb0("Logical CPU number %lu out of range",param_2);
    return 0;
  }
  return 0;
}
