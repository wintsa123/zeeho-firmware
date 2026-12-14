// 功能：实现 tjDecompressHeader3：处理相关业务逻辑；调用 builtin_strncpy、_setjmp、FUN_0004a358、FUN_00022330、FUN_0003efa0，使用字符串 "Invalid h"，并访问全局量 DAT_000621d4，按多分支选择处理路径。
// 名称：tjDecompressHeader3
// 地址：0x40e88
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
tjDecompressHeader3(int param_1,int param_2,int param_3,int *param_4,int *param_5,int *param_6,
                   int *param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    DAT_000621d4 = CONCAT13(DAT_000621d4._3_1_,0x656c);
    builtin_strncpy(s_No_error_000621c8,"Invalid h",9);
    s_No_error_000621c8_9._0_1_ = 'a';
    s_No_error_000621c8_9._1_1_ = 'n';
    s_No_error_000621c8_9._2_1_ = 'd';
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x55c) = 0;
  iVar2 = param_1 + 0x178;
  if (*(int *)(param_1 + 0x560) << 0x1e < 0) {
    if (((param_3 == 0 || param_2 == 0) || (param_5 == (int *)0x0 || param_4 == (int *)0x0)) ||
       (param_7 == (int *)0x0 || param_6 == (int *)0x0)) {
      builtin_strncpy(s_No_error_000621c8,"tjDecompr",9);
      s_No_error_000621c8_9._0_1_ = 'e';
      s_No_error_000621c8_9._1_1_ = 's';
      s_No_error_000621c8_9._2_1_ = 's';
      DAT_000621d4._0_1_ = 'H';
      DAT_000621d4._1_1_ = 'e';
      DAT_000621d4._2_1_ = 'a';
      DAT_000621d4._3_1_ = 'd';
      DAT_000621d8._0_1_ = 'e';
      DAT_000621d8._1_1_ = 'r';
      DAT_000621d8._2_1_ = '3';
      DAT_000621d8._3_1_ = '(';
      DAT_000621dc._0_1_ = ')';
      DAT_000621dc._1_1_ = ':';
      DAT_000621dc._2_1_ = ' ';
      DAT_000621dc._3_1_ = 'I';
      DAT_000621e0._0_1_ = 'n';
      DAT_000621e0._1_1_ = 'v';
      DAT_000621e0._2_1_ = 'a';
      DAT_000621e0._3_1_ = 'l';
      DAT_000621e4._0_1_ = 'i';
      DAT_000621e4._1_1_ = 'd';
      DAT_000621e4._2_1_ = ' ';
      DAT_000621e4._3_1_ = 'a';
      DAT_000621e8._0_1_ = 'r';
      DAT_000621e8._1_1_ = 'g';
      DAT_000621e8._2_1_ = 'u';
      DAT_000621e8._3_1_ = 'm';
      DAT_000621ec._0_1_ = 'e';
      DAT_000621ec._1_1_ = 'n';
      DAT_000621ec._2_1_ = 't';
      DAT_000621ec._3_1_ = '\0';
    }
    else {
      iVar1 = _setjmp((__jmp_buf_tag *)(param_1 + 0x3d0));
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      FUN_0004a358(iVar2,param_2,param_3);
      FUN_00022330(iVar2,1);
      *param_4 = *(int *)(param_1 + 0x194);
      *param_5 = *(int *)(param_1 + 0x198);
      iVar1 = FUN_0003efa0(iVar2);
      *param_6 = iVar1;
      switch(*(undefined4 *)(param_1 + 0x1a0)) {
      case 1:
        *param_7 = 2;
        break;
      case 2:
        *param_7 = 0;
        break;
      case 3:
        *param_7 = 1;
        break;
      case 4:
        *param_7 = 3;
        break;
      case 5:
        *param_7 = 4;
        break;
      default:
        *param_7 = -1;
      }
      thunk_FUN_0001eee0(iVar2);
      if (*param_6 < 0) {
        memcpy(s_No_error_000621c8,
               "tjDecompressHeader3(): Could not determine subsampling type for JPEG image",0x4b);
      }
      else if (*param_7 < 0) {
        memcpy(s_No_error_000621c8,
               "tjDecompressHeader3(): Could not determine colorspace of JPEG image",0x44);
      }
      else {
        if ((0 < *param_4) && (uVar3 = 0, 0 < *param_5)) goto LAB_00040ee0;
        builtin_strncpy(s_No_error_000621c8,"tjDecompr",9);
        s_No_error_000621c8_9._0_1_ = 'e';
        s_No_error_000621c8_9._1_1_ = 's';
        s_No_error_000621c8_9._2_1_ = 's';
        DAT_000621d4._0_1_ = 'H';
        DAT_000621d4._1_1_ = 'e';
        DAT_000621d4._2_1_ = 'a';
        DAT_000621d4._3_1_ = 'd';
        DAT_000621d8._0_1_ = 'e';
        DAT_000621d8._1_1_ = 'r';
        DAT_000621d8._2_1_ = '3';
        DAT_000621d8._3_1_ = '(';
        DAT_000621dc._0_1_ = ')';
        DAT_000621dc._1_1_ = ':';
        DAT_000621dc._2_1_ = ' ';
        DAT_000621dc._3_1_ = 'I';
        DAT_000621e0._0_1_ = 'n';
        DAT_000621e0._1_1_ = 'v';
        DAT_000621e0._2_1_ = 'a';
        DAT_000621e0._3_1_ = 'l';
        DAT_000621e4._0_1_ = 'i';
        DAT_000621e4._1_1_ = 'd';
        DAT_000621e4._2_1_ = ' ';
        DAT_000621e4._3_1_ = 'd';
        DAT_000621e8._0_1_ = 'a';
        DAT_000621e8._1_1_ = 't';
        DAT_000621e8._2_1_ = 'a';
        DAT_000621e8._3_1_ = ' ';
        DAT_000621ec._0_1_ = 'r';
        DAT_000621ec._1_1_ = 'e';
        DAT_000621ec._2_1_ = 't';
        DAT_000621ec._3_1_ = 'u';
        DAT_000621f0._0_1_ = 'r';
        DAT_000621f0._1_1_ = 'n';
        DAT_000621f0._2_1_ = 'e';
        DAT_000621f0._3_1_ = 'd';
        DAT_000621f4._0_1_ = ' ';
        DAT_000621f4._1_1_ = 'i';
        DAT_000621f4._2_1_ = 'n';
        DAT_000621f4._3_1_ = ' ';
        DAT_000621f8._0_1_ = 'h';
        DAT_000621f8._1_1_ = 'e';
        DAT_000621f8._2_1_ = 'a';
        DAT_000621f8._3_1_ = 'd';
        DAT_000621fc = 0x7265;
        DAT_000621fe = 0;
      }
    }
  }
  else {
    memcpy(s_No_error_000621c8,
           "tjDecompressHeader3(): Instance has not been initialized for decompression",0x4b);
  }
  uVar3 = 0xffffffff;
LAB_00040ee0:
  if (*(int *)(param_1 + 0x55c) == 0) {
    return uVar3;
  }
  return 0xffffffff;
}
