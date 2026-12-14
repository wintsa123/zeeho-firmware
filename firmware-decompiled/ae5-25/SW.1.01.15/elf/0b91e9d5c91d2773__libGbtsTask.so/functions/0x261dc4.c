// 功能：实现 LYM_ULP_Buffer_Size_Ind：检查条件或比较数据并返回判断结果；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "error, ulp buffer size == 0"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：LYM_ULP_Buffer_Size_Ind
// 地址：0x261dc4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void LYM_ULP_Buffer_Size_Ind(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"error, ulp buffer size == 0");
    }
    LYMCB._14_2_ = LYMCB._6_2_;
    LYMCB._16_2_ = LYMCB._8_2_;
  }
  else {
    LYMCB._14_2_ = 0xfb;
    LYMCB._16_2_ = param_2;
  }
  LYMCB._18_2_ = 0;
  if (iVar1 != __stack_chk_guard) {
    LYMCB._12_2_ = LYMCB._14_2_;
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  LYMCB._12_2_ = LYMCB._14_2_;
  return;
}
