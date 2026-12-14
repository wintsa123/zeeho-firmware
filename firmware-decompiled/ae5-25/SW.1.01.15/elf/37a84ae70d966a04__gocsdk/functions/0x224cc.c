// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e62c、get_log_level、__android_log_print、strstr、hfp_set_call_type，使用字符串 "goc_app"，并访问全局量 DAT_000c0534，根据条件分支处理。
// 名称：FUN_000224cc
// 地址：0x224cc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000224cc(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_0001e62c();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
    __android_log_print(6,"goc_app","%s number:%s","ap_hfp_call_is_voip",param_2);
  }
  if (*param_2 == '\0') {
    iVar2 = FUN_0001e62c();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,"goc_app","number is null");
    }
  }
  else {
    pcVar3 = strstr(param_2,"10000000");
    if (pcVar3 == (char *)0x0) {
      pcVar3 = strstr(param_2,"00000000000");
      if (pcVar3 == (char *)0x0) {
        pcVar3 = strstr(param_2,"10000001");
        if (pcVar3 == (char *)0x0) {
          iVar2 = FUN_0001e62c();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
            __android_log_print(6,"goc_app","%s local number: %s\n","ap_hfp_call_is_voip",
                                &DAT_000c0534);
          }
          if (((DAT_000c0534 == '\0') || (*param_2 == '\0')) ||
             ((pcVar3 = strstr(&DAT_000c0534,param_2), pcVar3 == (char *)0x0 &&
              (pcVar3 = strstr(param_2,&DAT_000c0534), pcVar3 == (char *)0x0)))) {
            hfp_set_call_type(0);
            uVar4 = 0;
            DAT_000c0530 = 0;
            goto LAB_00022512;
          }
        }
        else {
          iVar2 = FUN_0001e62c();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
            __android_log_print(6,"goc_app","number is 10000001");
          }
        }
      }
      else {
        iVar2 = FUN_0001e62c();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,"goc_app","number is 00000000000");
        }
      }
    }
    else {
      iVar2 = FUN_0001e62c();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,"goc_app","number is 10000000");
      }
    }
  }
  hfp_set_call_type(1);
  uVar4 = 1;
  DAT_000c0530 = 1;
LAB_00022512:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
