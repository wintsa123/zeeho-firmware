// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 handleGapBondInd、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "gocgap"，根据条件分支处理。
// 名称：FUN_00131e4c
// 地址：0x131e4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00131e4c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,short param_6,short param_7,undefined1 param_8)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  handleGapBondInd(param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (param_6 == 0x21 && param_7 == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"gocgap","bond success ind");
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,"gocgap","bond fail ind");
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail((void *)(gapAppInstData + 4));
  }
  memset((void *)(gapAppInstData + 4),0,0x33);
  return;
}
