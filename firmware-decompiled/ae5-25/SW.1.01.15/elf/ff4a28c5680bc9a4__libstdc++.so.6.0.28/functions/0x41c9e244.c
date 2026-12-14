// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41c9e224，操作全局量 LAB_41c9e2ba，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_41c9e244
// 地址：0x41c9e244
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int * FUN_41c9e244(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 extraout_r2;

  if (param_2 == (undefined4 *)0x0) {
    return (int *)0x0;
  }
  do {
    switch(*param_2) {
    case 0:
    case 6:
    case 0x18:
    case 0x27:
    case 0x2c:
    case 0x32:
    case 0x41:
    case 0x42:
    case 0x46:
    case 0x47:
    case 0x48:
    case 0x4b:
    case 0x4c:
      goto LAB_41c9e2ba;
    case 5:
      piVar1 = (int *)FUN_41c9e224(param_1,param_2 + 2,param_3,*param_2,param_4);
      if ((piVar1 != (int *)0x0) && (*piVar1 == 0x2f)) {
        return piVar1;
      }
      goto LAB_41c9e2ba;
    case 7:
    case 8:
    case 0x33:
      goto switchD_41c9e254_caseD_7;
    }
    piVar1 = (int *)FUN_41c9e244(param_1,param_2[2]);
    param_3 = extraout_r2;
    if (piVar1 != (int *)0x0) {
      return piVar1;
    }
switchD_41c9e254_caseD_7:
    param_2 = (undefined4 *)param_2[3];
  } while (param_2 != (undefined4 *)0x0);
LAB_41c9e2ba:
  return (int *)0x0;
}
