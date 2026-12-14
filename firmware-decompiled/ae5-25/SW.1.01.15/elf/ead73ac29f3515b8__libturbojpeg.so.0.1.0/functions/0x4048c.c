// 功能：实现 tjEncodeYUV3：转换、编码或序列化数据；调用 tjPlaneWidth、tjPlaneHeight、tjEncodeYUVPlanes、builtin_strncpy，使用字符串 "tjEncodeY"，并访问全局量 DAT_000621e8，根据条件分支处理。
// 名称：tjEncodeYUV3
// 地址：0x4048c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
tjEncodeYUV3(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7,uint param_8,uint param_9,undefined4 param_10)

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

  iVar1 = param_5;
  if (0 < param_5) {
    iVar1 = param_3;
  }
  if (0 < iVar1) {
    uVar5 = param_8 >> 0x1f;
    if (param_7 == 0) {
      uVar5 = 1;
    }
    if (((uVar5 == 0) && ((param_8 - 1 & param_8) == 0)) && (param_9 < 6)) {
      iVar1 = tjPlaneWidth(0,param_3,param_9);
      iVar2 = tjPlaneHeight(0,param_5,param_9);
      local_38 = (param_8 + iVar1) - 1 & -param_8;
      local_48 = param_7;
      if (param_9 == 3) {
        local_34 = 0;
        local_44 = 0;
      }
      else {
        iVar1 = tjPlaneWidth(1,param_3,param_9);
        iVar4 = tjPlaneHeight(1,param_5,param_9);
        uVar5 = (param_8 + iVar1) - 1 & -param_8;
        local_34 = CONCAT44(uVar5,uVar5);
        iVar1 = local_38 * iVar2 + local_48;
        local_44 = CONCAT44(iVar4 * uVar5 + iVar1,iVar1);
      }
      uVar3 = tjEncodeYUVPlanes(param_1,param_2,param_3,param_4,param_5,param_6,&local_48,&local_38,
                                param_9,param_10);
      return uVar3;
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
  builtin_strncpy(s_No_error_000621c8,"tjEncodeY",9);
  s_No_error_000621c8_9._0_1_ = 'U';
  s_No_error_000621c8_9._1_1_ = 'V';
  s_No_error_000621c8_9._2_1_ = '3';
  return 0xffffffff;
}
