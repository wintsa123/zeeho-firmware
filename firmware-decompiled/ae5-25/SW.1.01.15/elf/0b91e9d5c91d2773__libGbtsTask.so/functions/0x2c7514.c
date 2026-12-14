// 功能：实现 ancs_handle：解析输入并执行相应处理流程；调用 block、ap_is_log_enable、get_log_level、__android_log_print、memset，使用字符串 "ancs_msg_rebuild:%d ancs_msg_continue:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：ancs_handle
// 地址：0x2c7514
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002c685c) */

void ancs_handle(undefined4 param_1,char *param_2,size_t param_3)

{
  int iVar1;
  char *pcVar2;
  size_t __n;
  undefined *__dest;
  char *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  char local_28 [4];
  char *local_24;

  local_24 = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"ancs_msg_rebuild:%d ancs_msg_continue:%d",ancs_msg_rebuild,
                        ancs_msg_continue);
  }
  if (((param_2[2] == '\0') && (param_2[3] == '\0')) && (param_2[4] == '\0')) {
    if (ancs_msg_continue == '\x01') {
      ancs_msg_continue = '\0';
    }
LAB_002c75b2:
    if (ancs_msg_rebuild == '\x01') {
      memset(&DAT_00488608,0,0x800);
      memcpy(&DAT_00488608,param_2,param_3);
      __n = strlen(&DAT_00488e08);
      __dest = &DAT_00488608 + param_3;
      param_3 = param_3 + __n;
      memcpy(__dest,&DAT_00488e08,__n);
      ancs_msg_rebuild = '\0';
    }
    else {
      memset(&DAT_00488608,0,0x800);
      memcpy(&DAT_00488608,param_2,param_3);
    }
    uVar5 = get_ancs_attribute_value(&DAT_00488608,5,param_3);
    if (ancs_msg_continue == '\0') {
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_002fd634,"recv notify over,will send data to ap");
      }
      pcVar2 = (char *)strlen(&DAT_004871fc);
      uVar5 = CONCAT44(local_24,pcVar2);
      if (local_24 == __stack_chk_guard) {
        if (DAT_004865ec == (code *)0x0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x002c684e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_004865ec)();
        return;
      }
      goto LAB_002c773c;
    }
  }
  else {
    if (ancs_msg_continue == '\x01') goto LAB_002c75b2;
    local_28[0] = '\x05';
    local_28[1] = '\x0f';
    local_28[2] = 0;
    if (((*param_2 == '\x0f') && (param_2[1] == '\0')) ||
       (pcVar2 = strstr(param_2,local_28), pcVar2 != (char *)0x0 || (int)param_3 < 0xf)) {
      ancs_msg_rebuild = '\0';
      uVar4 = ap_is_log_enable();
      uVar5 = uVar4 & 0xffffffff00000000;
      if (((int)uVar4 != 0) && (uVar5 = get_log_level(), 1 < (int)uVar5)) {
        pcVar2 = local_24;
        if (local_24 == __stack_chk_guard) {
          pcVar3 = "data report err,ignore this message";
          pcVar2 = __stack_chk_guard;
          goto LAB_000dff8c;
        }
        goto LAB_002c773c;
      }
    }
    else {
      memset(&DAT_00488e08,0,0x400);
      memcpy(&DAT_00488e08,param_2,param_3);
      ancs_msg_rebuild = '\x01';
      uVar4 = ap_is_log_enable();
      uVar5 = uVar4 & 0xffffffff00000000;
      if (((int)uVar4 != 0) && (uVar5 = get_log_level(), 1 < (int)uVar5)) {
        pcVar2 = local_24;
        if (local_24 == __stack_chk_guard) {
          pcVar3 = "%s save noti data";
          pcVar2 = "ancs_handle";
LAB_000dff8c:
          __android_log_print(4,&DAT_002fd634,pcVar3,pcVar2);
          return;
        }
        goto LAB_002c773c;
      }
    }
  }
  pcVar2 = local_24;
  if (local_24 == __stack_chk_guard) {
    return;
  }
LAB_002c773c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail((int)uVar5,(int)(uVar5 >> 0x20),pcVar2);
}
