// 功能：功能未能确认；可见对 get_gatt_by_gattId、__android_log_print 的调用。
// 名称：gattGetSvrchandle
// 地址：0x2cb09c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gattGetSvrchandle(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = get_gatt_by_gattId();
  if (iVar3 == 0xff) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"gattGetGattDb_By_Gattid gatt not found inst gattid");
    }
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"gattGetSvrchandle gattid:%d",param_1);
    }
    iVar3 = CsrCmnListElementGetFirst(*(int *)(gattDataInst + iVar3 * 4) + 0x44);
    if (iVar3 != 0) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"gattGetSvrchandle handle:%d",
                            *(undefined2 *)(iVar3 + 0x1c));
      }
      uVar2 = *(undefined2 *)(iVar3 + 0x1c);
      goto LAB_002cb0d8;
    }
  }
  uVar2 = 0;
LAB_002cb0d8:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
