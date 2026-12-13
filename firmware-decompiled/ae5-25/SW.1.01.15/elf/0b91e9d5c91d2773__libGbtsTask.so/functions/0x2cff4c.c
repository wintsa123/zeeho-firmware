// 功能：注册 app_le_callback。
// 名称：register_app_le_callback
// 地址：0x2cff4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void register_app_le_callback(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s %d","register_app_le_callback",DAT_0048925c);
  }
  if (DAT_0048925c < 3) {
    iVar2 = DAT_0048925c * 0x44;
    iVar3 = DAT_0048925c + 1;
    memset(arry_ind_le_callback + iVar2,0,0x44);
    memcpy(arry_ind_le_callback + iVar2,param_1,0x44);
    DAT_0048925c = iVar3;
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,"le callback overflow");
        return;
      }
      goto LAB_002cfff2;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_002cfff2:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
