// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin_strncpy，使用字符串 "Unsupport"，并访问全局量 DAT_000621d4，按多分支选择处理路径。
// 名称：FUN_0003f3fc
// 地址：0x3f3fc
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0003f3fc(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  switch(param_3) {
  case 0:
    *param_1 = 6;
    break;
  case 1:
    *param_1 = 8;
    break;
  case 2:
    *param_1 = 7;
    break;
  case 3:
    *param_1 = 9;
    break;
  case 4:
    *param_1 = 10;
    break;
  case 5:
    *param_1 = 0xb;
    break;
  case 6:
    *param_1 = 1;
    break;
  case 7:
    *param_1 = 0xc;
    break;
  case 8:
    *param_1 = 0xd;
    break;
  case 9:
    *param_1 = 0xe;
    break;
  case 10:
    *param_1 = 0xf;
    break;
  case 0xb:
    *param_1 = 4;
    break;
  default:
    builtin_strncpy(s_No_error_000621c8,"Unsupport",9);
    s_No_error_000621c8_9 = 'e';
    cRam000621d2 = 'd';
    cRam000621d3 = ' ';
    DAT_000621d4._0_1_ = 'p';
    DAT_000621d4._1_1_ = 'i';
    DAT_000621d4._2_1_ = 'x';
    DAT_000621d4._3_1_ = 'e';
    DAT_000621d8._0_1_ = 'l';
    DAT_000621d8._1_1_ = ' ';
    DAT_000621d8._2_1_ = 'f';
    DAT_000621d8._3_1_ = 'o';
    DAT_000621dc._0_1_ = 'r';
    DAT_000621dc._1_1_ = 'm';
    DAT_000621dc._2_1_ = 'a';
    DAT_000621dc._3_1_ = 't';
    DAT_000621e0._0_1_ = 0;
    return 0xffffffff;
  }
  if ((param_4 & 0x800) != 0) {
    *param_2 = 1;
  }
  return 0;
}
