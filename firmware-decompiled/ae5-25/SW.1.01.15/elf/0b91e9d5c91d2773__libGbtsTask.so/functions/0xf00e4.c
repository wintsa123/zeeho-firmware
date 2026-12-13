// 功能：注册 app_callback。
// 名称：register_app_callback
// 地址：0xf00e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void register_app_callback(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = __stack_chk_guard;
  if (DAT_0047a7a4 < 3) {
    iVar1 = DAT_0047a7a4 + 1;
    memcpy(arry_app_callback + DAT_0047a7a4 * 0x1d4,param_1,0x1d4);
    DAT_0047a7a4 = iVar1;
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      if (iVar4 == __stack_chk_guard) {
        uVar2 = 4;
        uVar3 = 0x2fef00;
        iVar4 = DAT_0047a7a4;
        goto LAB_000dff8c;
      }
      goto LAB_000f0178;
    }
  }
  else {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      if (iVar4 == __stack_chk_guard) {
        uVar2 = 6;
        uVar3 = 0x2feee8;
        iVar4 = __stack_chk_guard;
LAB_000dff8c:
        __android_log_print(uVar2,&DAT_002fd634,uVar3,iVar4);
        return;
      }
      goto LAB_000f0178;
    }
  }
  if (iVar4 == __stack_chk_guard) {
    return;
  }
LAB_000f0178:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
