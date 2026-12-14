// 功能：实现 CsrBtSppAppSetChannel：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、memcmp、__stack_chk_fail，使用字符串 "CsrBtSppAppSetChannel"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSppAppSetChannel
// 地址：0x141d20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppAppSetChannel(void *param_1,code *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar5;
  int *piVar4;
  int iVar6;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"CsrBtSppAppSetChannel");
  }
  iVar1 = profile_config_logcal_setting;
  if (param_1 == (void *)0x0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,"CsrBtSppAppSetChannel fail uuid is null");
      uVar3 = 0;
      goto LAB_00141d82;
    }
  }
  else {
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    piVar4 = (int *)sppAppInstData;
    do {
      piVar5 = piVar4 + 1;
      iVar6 = *piVar4;
      if (((*(char *)(iVar6 + 0x19) == '\0') && (iVar2 = memcmp(param_1,&local_3c,0x10), iVar2 == 0)
          ) && (*(char *)(iVar1 + 0x1ac) == '\x01')) {
        *(undefined1 *)(iVar6 + 0x19) = 5;
        (*param_2)(param_1,*(undefined1 *)(iVar6 + 0x2e));
        uVar3 = 1;
        goto LAB_00141d82;
      }
      piVar4 = piVar5;
    } while (piVar5 != (int *)SPP_STATE_MUTEX);
  }
  uVar3 = 0;
LAB_00141d82:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
