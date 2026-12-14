// 功能：实现 gattUnregGetGattDb：清理、释放相关资源或注销对象；调用 get_gatt_by_gattId、ap_is_log_enable、get_log_level、__android_log_print、CsrCmnListElementGetFirst，使用字符串 "gatt not found inst"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：gattUnregGetGattDb
// 地址：0x2caf7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gattUnregGetGattDb(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;

  iVar1 = __stack_chk_guard;
  iVar2 = get_gatt_by_gattId();
  if (iVar2 == 0xff) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"gatt not found inst");
    }
    uVar6 = 0;
  }
  else {
    piVar3 = (int *)CsrCmnListElementGetFirst(*(int *)(gattDataInst + iVar2 * 4) + 0x44);
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s","gattUnregGetGattDb");
    }
    for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      print_hex("currentPrimService: ",(int)piVar3 + 0xb,*(undefined1 *)((int)piVar3 + 10));
      for (piVar4 = (int *)CsrCmnListElementGetFirst(piVar3 + 8); piVar4 != (int *)0x0;
          piVar4 = (int *)*piVar4) {
        print_hex("currentCharac: ",piVar4 + 3,*(undefined1 *)((int)piVar4 + 0xb));
        for (piVar5 = (int *)CsrCmnListElementGetFirst(piVar4 + 9); piVar5 != (int *)0x0;
            piVar5 = (int *)*piVar5) {
          print_hex("currentDescri: ",(int)piVar5 + 9,*(undefined1 *)(piVar5 + 2));
        }
      }
    }
    uVar6 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
