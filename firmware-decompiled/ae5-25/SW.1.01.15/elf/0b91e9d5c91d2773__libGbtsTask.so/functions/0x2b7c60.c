// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// 名称：CsrArgSearchValidate
// 地址：0x2b7c60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrArgSearchValidate(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  bool bVar7;

  iVar2 = __stack_chk_guard;
  uVar1 = DAT_00485c30;
  if (1 < DAT_00485c30) {
    uVar5 = 1;
    bVar7 = false;
    puVar6 = DAT_00485c34;
    do {
      while( true ) {
        puVar6 = puVar6 + 1;
        iVar3 = strncmp("--",(char *)*puVar6,2);
        if (iVar3 != 0) break;
        uVar5 = uVar5 + 1;
        bVar7 = true;
        if (uVar5 == uVar1) goto LAB_002b7cb0;
      }
      if (!bVar7) {
        uVar4 = 0;
        goto LAB_002b7cb2;
      }
      uVar5 = uVar5 + 1;
      bVar7 = false;
    } while (uVar5 != uVar1);
  }
LAB_002b7cb0:
  uVar4 = 1;
LAB_002b7cb2:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
