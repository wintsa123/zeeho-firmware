// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：hfp_get_connection_addr_by_index
// 地址：0x125260
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_get_connection_addr_by_index(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  if (param_1 < 3) {
    if (hfAppInstData == 0) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,"hf stack not start");
        uVar3 = 0;
        goto LAB_00125292;
      }
    }
    else {
      iVar2 = hfAppInstData + param_1 * 0x3b0;
      if (*(char *)(iVar2 + 5) == '\x01') {
        uVar3 = *(undefined4 *)(iVar2 + 0xc);
        *param_2 = *(undefined4 *)(iVar2 + 8);
        param_2[1] = uVar3;
        uVar3 = 1;
        goto LAB_00125292;
      }
    }
  }
  uVar3 = 0;
LAB_00125292:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
