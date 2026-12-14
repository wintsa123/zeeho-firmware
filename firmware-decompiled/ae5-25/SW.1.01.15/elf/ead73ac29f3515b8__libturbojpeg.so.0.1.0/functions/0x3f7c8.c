// 功能：实现 tjPlaneSizeYUV：检查条件或比较数据并返回判断结果；调用 builtin_strncpy、tjPlaneWidth、tjPlaneHeight，使用字符串 "tjPlaneSi"，并访问全局量 DAT_000621d4，根据条件分支处理。
// 名称：tjPlaneSizeYUV
// 地址：0x3f7c8
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int tjPlaneSizeYUV(undefined4 param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = param_4;
  if (0 < param_4) {
    iVar3 = param_2;
  }
  if ((iVar3 < 1) || (5 < param_5)) {
    builtin_strncpy(s_No_error_000621c8,"tjPlaneSi",9);
    s_No_error_000621c8_9._0_1_ = 'z';
    s_No_error_000621c8_9._1_1_ = 'e';
    s_No_error_000621c8_9._2_1_ = 'Y';
    DAT_000621d4._0_1_ = 'U';
    DAT_000621d4._1_1_ = 'V';
    DAT_000621d4._2_1_ = '(';
    DAT_000621d4._3_1_ = ')';
    DAT_000621d8._0_1_ = ':';
    DAT_000621d8._1_1_ = ' ';
    DAT_000621d8._2_1_ = 'I';
    DAT_000621d8._3_1_ = 'n';
    DAT_000621dc._0_1_ = 'v';
    DAT_000621dc._1_1_ = 'a';
    DAT_000621dc._2_1_ = 'l';
    DAT_000621dc._3_1_ = 'i';
    DAT_000621e0._0_1_ = 'd';
    DAT_000621e0._1_1_ = ' ';
    DAT_000621e0._2_1_ = 'a';
    DAT_000621e0._3_1_ = 'r';
    DAT_000621e4._0_1_ = 'g';
    DAT_000621e4._1_1_ = 'u';
    DAT_000621e4._2_1_ = 'm';
    DAT_000621e4._3_1_ = 'e';
    DAT_000621e8._0_2_ = 0x746e;
    DAT_000621e8._2_1_ = 0;
    return -1;
  }
  uVar1 = tjPlaneWidth(param_1,param_2,param_5,param_4,param_4);
  uVar2 = tjPlaneHeight(param_1,param_4,param_5);
  if ((int)(uVar1 | uVar2) < 0) {
    iVar3 = -1;
  }
  else {
    if (param_3 == 0) {
      param_3 = uVar1;
    }
    else if ((int)param_3 < 0) {
      param_3 = -param_3;
    }
    iVar3 = param_3 * (uVar2 - 1) + uVar1;
  }
  return iVar3;
}
