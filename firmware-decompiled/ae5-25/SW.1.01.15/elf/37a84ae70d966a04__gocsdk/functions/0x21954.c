// 功能：功能未能确认；可见对 start_with、__android_log_print 的调用。
// 名称：FUN_00021954
// 地址：0x21954
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00021954(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r10;

  piVar2 = *(int **)(unaff_r8 + 0xa7c);
  if ((*(char *)*piVar2 == '\0') || (unaff_r5 = start_with(), unaff_r5 != 0)) {
    iVar3 = 1;
    do {
      piVar2 = piVar2 + 1;
      if ((*piVar2 != 0) && (iVar1 = start_with(unaff_r5), iVar1 != 0)) {
        (**(code **)(*(int *)(unaff_r8 + 0xb30) + iVar3 * 4))();
        goto LAB_00021990;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x98);
    iVar3 = FUN_0001e62c();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_00088cf8,"The CMD Is Not Find (%-6s)");
    }
  }
  else {
    iVar3 = FUN_0001e62c();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_00088cf8,"[%s]: Unsupported Command");
    }
  }
LAB_00021990:
  if (*(int *)(unaff_r7 + 0xc) != *unaff_r10) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
