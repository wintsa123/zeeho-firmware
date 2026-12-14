// 功能：实现 gattGetSvrchandle：查询、读取或获取所需数据；调用 get_gatt_by_gattId、ap_is_log_enable、get_log_level、__android_log_print、CsrCmnListElementGetFirst，使用字符串 "gattGetGattDb_By_Gattid gatt not found inst g…"，并访问全局量 DAT_002fd634，根据条件分支处理。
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
