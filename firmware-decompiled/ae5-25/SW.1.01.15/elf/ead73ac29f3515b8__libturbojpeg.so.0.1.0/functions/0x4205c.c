// 功能：实现 tjDecodeYUV：解析输入并执行相应处理流程；调用 tjPlaneWidth、tjPlaneHeight、tjDecodeYUVPlanes、builtin_strncpy，使用字符串 "tjDecodeY"，并访问全局量 DAT_000621d4，根据条件分支处理。
// 名称：tjDecodeYUV
// 地址：0x4205c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
tjDecodeYUV(undefined4 param_1,int param_2,uint param_3,uint param_4,undefined4 param_5,int param_6,
           undefined4 param_7,int param_8,undefined4 param_9,undefined4 param_10)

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

  uVar5 = param_3 >> 0x1f;
  if (param_2 == 0) {
    uVar5 = 1;
  }
  if (((uVar5 == 0) && ((param_3 - 1 & param_3) == 0)) &&
     (0 < param_8 && (param_4 < 6 && 0 < param_6))) {
    iVar1 = tjPlaneWidth(0,param_6,param_4);
    iVar2 = tjPlaneHeight(0,param_8,param_4);
    local_38 = (iVar1 + param_3) - 1 & -param_3;
    local_48 = param_2;
    if (param_4 == 3) {
      local_34 = 0;
      local_44 = 0;
    }
    else {
      iVar1 = tjPlaneWidth(1,param_6,param_4);
      iVar4 = tjPlaneHeight(1,param_8,param_4);
      uVar5 = (param_3 + iVar1) - 1 & -param_3;
      local_34 = CONCAT44(uVar5,uVar5);
      iVar1 = local_38 * iVar2 + local_48;
      local_44 = CONCAT44(iVar4 * uVar5 + iVar1,iVar1);
    }
    uVar3 = tjDecodeYUVPlanes(param_1,&local_48,&local_38,param_4,param_5,param_6,param_7,param_8,
                              param_9,param_10);
  }
  else {
    uVar3 = 0xffffffff;
    builtin_strncpy(s_No_error_000621c8,"tjDecodeY",9);
    s_No_error_000621c8_9._0_1_ = 'U';
    s_No_error_000621c8_9._1_1_ = 'V';
    s_No_error_000621c8_9._2_1_ = '(';
    DAT_000621d4._0_1_ = ')';
    DAT_000621d4._1_1_ = ':';
    DAT_000621d4._2_1_ = ' ';
    DAT_000621d4._3_1_ = 'I';
    DAT_000621d8._0_1_ = 'n';
    DAT_000621d8._1_1_ = 'v';
    DAT_000621d8._2_1_ = 'a';
    DAT_000621d8._3_1_ = 'l';
    DAT_000621dc._0_1_ = 'i';
    DAT_000621dc._1_1_ = 'd';
    DAT_000621dc._2_1_ = ' ';
    DAT_000621dc._3_1_ = 'a';
    DAT_000621e0._0_1_ = 'r';
    DAT_000621e0._1_1_ = 'g';
    DAT_000621e0._2_1_ = 'u';
    DAT_000621e0._3_1_ = 'm';
    DAT_000621e4._0_1_ = 'e';
    DAT_000621e4._1_1_ = 'n';
    DAT_000621e4._2_1_ = 't';
    DAT_000621e4._3_1_ = '\0';
  }
  return uVar3;
}
