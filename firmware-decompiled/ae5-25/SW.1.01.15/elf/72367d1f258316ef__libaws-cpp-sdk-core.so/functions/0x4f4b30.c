// 功能：功能未能确认；可见调用方 s2n_cleanup。
// 名称：FUN_004f4b30
// 地址：0x4f4b30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

char FUN_004f4b30(void)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;

  FUN_00495cc4();
  uVar1 = FUN_00528384();
  iVar2 = FUN_004fbab4(uVar1);
  if (iVar2 != 0) {
    uVar1 = FUN_004fb758();
    iVar2 = FUN_004fbab4(uVar1);
    if (iVar2 != 0) {
      uVar1 = FUN_004fb608();
      iVar2 = FUN_004fbab4(uVar1);
      if (iVar2 != 0) {
        uVar1 = FUN_00517494();
        iVar2 = FUN_004fbab4(uVar1);
        if ((iVar2 != 0) && (iVar2 = FUN_004f8868(), iVar2 == 0)) {
          cVar3 = '\x01';
          goto LAB_004f4b92;
        }
      }
    }
  }
  cVar3 = '\0';
LAB_004f4b92:
  DAT_006928cc = cVar3 == '\0';
  return cVar3;
}
