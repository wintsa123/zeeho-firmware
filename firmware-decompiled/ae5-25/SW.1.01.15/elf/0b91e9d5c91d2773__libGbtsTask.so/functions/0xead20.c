// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、snprintf、__stack_chk_fail，使用字符串 "%s find %d %d"，并访问全局量 LAB_000ead80，根据条件分支处理。
// 名称：FUN_000ead20
// 地址：0xead20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_000ead20(int param_1,int param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  iVar1 = __stack_chk_guard;
  *param_3 = 0;
  if (param_2 < 1) {
    iVar4 = 0;
  }
  else {
    piVar5 = (int *)(param_1 + -4);
    iVar4 = 0;
    iVar3 = 0;
LAB_000ead80:
    do {
      piVar5 = piVar5 + 1;
      if (*piVar5 < 0) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          iVar2 = iVar3 + 1;
          __android_log_print(6,&DAT_002fd634,"%s find %d %d","join_int_arr",iVar3,*piVar5);
          iVar3 = iVar2;
          if (iVar2 == param_2) break;
          goto LAB_000ead80;
        }
      }
      else {
        iVar2 = snprintf(param_3 + iVar4,param_4 - iVar4,"%d,");
        iVar4 = iVar4 + iVar2;
        if (param_4 + -1 <= iVar4) {
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
            __android_log_print(6,&DAT_002fd634,"%s error arr_len:%d str_len:%d","join_int_arr",
                                param_2,param_4);
          }
          break;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != param_2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}
