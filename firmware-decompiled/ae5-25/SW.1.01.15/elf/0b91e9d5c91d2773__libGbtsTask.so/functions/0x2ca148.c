// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：get_gatt_by_connId
// 地址：0x2ca148
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void get_gatt_by_connId(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;

  iVar1 = __stack_chk_guard;
  if (gattDataInstCount != 0) {
    iVar3 = 0;
    puVar4 = gattDataInst;
    do {
      iVar2 = ap_is_log_enable();
      if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
        if (*(int *)(*(int *)puVar4 + 0x38) == param_1) goto LAB_002ca1c0;
      }
      else {
        __android_log_print(4,&DAT_002fd634,"get_gatt_by_connId index:%d connId:%d",iVar3,
                            *(undefined4 *)(*(int *)puVar4 + 0x38));
        if (*(int *)(*(int *)puVar4 + 0x38) == param_1) goto LAB_002ca1c0;
      }
      puVar4 = (undefined1 *)((int)puVar4 + 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)gattDataInstCount);
  }
  iVar3 = 0xff;
LAB_002ca1c0:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}
