// 功能：实现 tjPlaneWidth：处理相关业务逻辑；调用 FUN_0004e700、builtin_strncpy，使用字符串 "tjPlaneWi"，并访问全局量 DAT_000518e8，根据条件分支处理。
// 名称：tjPlaneWidth
// 地址：0x3f62c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint tjPlaneWidth(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  if (0 < param_2 && param_3 < 6) {
    if (param_3 == 3) {
      uVar2 = 1;
    }
    else {
      uVar2 = 3;
    }
    if (param_1 < uVar2) {
      uVar1 = (&DAT_000518e8)[param_3];
      uVar2 = uVar1 + 7 & (int)uVar1 >> 0x20;
      if (uVar1 < 0xfffffff9) {
        uVar2 = uVar1;
      }
      uVar2 = (((int)uVar2 >> 3) + param_2) - 1U & -((int)uVar2 >> 3);
      if (param_1 == 0) {
        return uVar2;
      }
      uVar2 = FUN_0004e700(uVar2 << 3,uVar1);
      return uVar2;
    }
  }
  DAT_000621e8._0_1_ = 0;
  DAT_000621e4._0_1_ = 'm';
  DAT_000621e4._1_1_ = 'e';
  DAT_000621e4._2_1_ = 'n';
  DAT_000621e4._3_1_ = 't';
  DAT_000621e0._0_1_ = 'a';
  DAT_000621e0._1_1_ = 'r';
  DAT_000621e0._2_1_ = 'g';
  DAT_000621e0._3_1_ = 'u';
  DAT_000621dc._0_1_ = 'l';
  DAT_000621dc._1_1_ = 'i';
  DAT_000621dc._2_1_ = 'd';
  DAT_000621dc._3_1_ = ' ';
  DAT_000621d8._0_1_ = 'I';
  DAT_000621d8._1_1_ = 'n';
  DAT_000621d8._2_1_ = 'v';
  DAT_000621d8._3_1_ = 'a';
  DAT_000621d4._0_1_ = '(';
  DAT_000621d4._1_1_ = ')';
  DAT_000621d4._2_1_ = ':';
  DAT_000621d4._3_1_ = ' ';
  builtin_strncpy(s_No_error_000621c8,"tjPlaneWi",9);
  s_No_error_000621c8_9._0_1_ = 'd';
  s_No_error_000621c8_9._1_1_ = 't';
  s_No_error_000621c8_9._2_1_ = 'h';
  return 0xffffffff;
}
