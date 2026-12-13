// 功能：功能未能确认；可见对 __errno_location、strlen 的调用。
// 名称：QRcode_encodeString8bitStructured
// 地址：0x17a88c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 QRcode_encodeString8bitStructured(char *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  int *piVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_lr;

  if (param_1 == (char *)0x0) {
    piVar5 = __errno_location();
    *piVar5 = 0x16;
    return 0;
  }
  sVar4 = strlen(param_1);
  if (param_2 < 1) {
    piVar5 = __errno_location();
    *piVar5 = 0x16;
  }
  else {
    iVar1 = QRinput_new2(param_2,param_3,param_2,param_3,unaff_r4,unaff_r5,unaff_r6,unaff_lr);
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = QRinput_append(iVar1,2,sVar4,param_1);
    if (-1 < iVar2) {
      uVar3 = FUN_0017a826(iVar1);
      QRinput_free(iVar1);
      return uVar3;
    }
    QRinput_free();
  }
  return 0;
}
