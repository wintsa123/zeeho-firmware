// 功能：实现 tjCompressFromYUV：转换、编码或序列化数据；调用 tjPlaneWidth、tjPlaneHeight、tjCompressFromYUVPlanes、builtin_strncpy，使用字符串 "tjCompres"，并访问全局量 DAT_000621ec，根据条件分支处理。
// 名称：tjCompressFromYUV
// 地址：0x40d54
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
tjCompressFromYUV(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
                 undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int local_48;
  undefined8 local_44;
  uint local_38;
  undefined8 local_34;

  iVar1 = 0;
  if (param_2 != 0) {
    iVar1 = param_3;
  }
  if ((param_2 != 0 && param_3 != 0) && -1 < iVar1) {
    iVar1 = param_5;
    if (0 < param_5) {
      iVar1 = param_4;
    }
    if ((0 < iVar1) && (param_6 < 6)) {
      iVar1 = tjPlaneWidth(0,param_3,param_6);
      iVar2 = tjPlaneHeight(0,param_5,param_6);
      local_38 = (iVar1 + param_4) - 1U & -param_4;
      local_48 = param_2;
      if (param_6 == 3) {
        local_34 = 0;
        local_44 = 0;
      }
      else {
        iVar1 = tjPlaneWidth(1,param_3,param_6);
        iVar4 = tjPlaneHeight(1,param_5,param_6);
        uVar5 = (param_4 + iVar1) - 1U & -param_4;
        local_34 = CONCAT44(uVar5,uVar5);
        iVar1 = local_38 * iVar2 + local_48;
        local_44 = CONCAT44(iVar4 * uVar5 + iVar1,iVar1);
      }
      uVar3 = tjCompressFromYUVPlanes
                        (param_1,&local_48,param_3,&local_38,param_5,param_6,param_7,param_8,param_9
                         ,param_10);
      return uVar3;
    }
  }
  DAT_000621ec._0_2_ = 0x74;
  DAT_000621e8._0_1_ = 'u';
  DAT_000621e8._1_1_ = 'm';
  DAT_000621e8._2_1_ = 'e';
  DAT_000621e8._3_1_ = 'n';
  DAT_000621e4._0_1_ = ' ';
  DAT_000621e4._1_1_ = 'a';
  DAT_000621e4._2_1_ = 'r';
  DAT_000621e4._3_1_ = 'g';
  DAT_000621e0._0_1_ = 'a';
  DAT_000621e0._1_1_ = 'l';
  DAT_000621e0._2_1_ = 'i';
  DAT_000621e0._3_1_ = 'd';
  DAT_000621dc._0_1_ = ' ';
  DAT_000621dc._1_1_ = 'I';
  DAT_000621dc._2_1_ = 'n';
  DAT_000621dc._3_1_ = 'v';
  DAT_000621d8._0_1_ = 'V';
  DAT_000621d8._1_1_ = '(';
  DAT_000621d8._2_1_ = ')';
  DAT_000621d8._3_1_ = ':';
  DAT_000621d4._0_1_ = 'o';
  DAT_000621d4._1_1_ = 'm';
  DAT_000621d4._2_1_ = 'Y';
  DAT_000621d4._3_1_ = 'U';
  builtin_strncpy(s_No_error_000621c8,"tjCompres",9);
  s_No_error_000621c8_9._0_1_ = 's';
  s_No_error_000621c8_9._1_1_ = 'F';
  s_No_error_000621c8_9._2_1_ = 'r';
  return 0xffffffff;
}
