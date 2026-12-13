// 功能：功能未能确认；可见对 CsrBtBdAddrEq 的调用。
// 名称：a2dp_get_status
// 地址：0x11d718
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void a2dp_get_status(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;

  iVar3 = __stack_chk_guard;
  iVar2 = Av2Instance;
  if (Av2Instance != 0 && param_1 != 0) {
    iVar6 = 0;
    iVar7 = Av2Instance + 0x110;
    do {
      iVar4 = CsrBtBdAddrEq(param_1,iVar7);
      if (iVar4 != 0) {
        cVar1 = *(char *)(iVar2 + iVar6 * 0x30 + 0x25);
        if (cVar1 != '\0') {
          if (cVar1 == '\x03') {
            uVar5 = 3;
          }
          else {
            uVar5 = 2;
          }
          goto LAB_0011d75c;
        }
        break;
      }
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 8;
    } while (iVar6 != 3);
  }
  uVar5 = 1;
LAB_0011d75c:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
