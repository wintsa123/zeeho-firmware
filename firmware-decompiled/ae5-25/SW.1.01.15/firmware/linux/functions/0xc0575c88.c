// 功能：功能未能确认；可见对 _Print 的调用。
// 名称：gckOS_CopyPrint
// 地址：0xc0575c88
// 组件：Linux
// 反编译器：Ghidra 12.2

void gckOS_CopyPrint(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  undefined4 *apuStack_1c [2];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  apuStack_1c[0] = &uStack_c;
  cVar1 = *param_1;
  iVar2 = 0;
  if (cVar1 != '\0') {
    iVar2 = 0;
    pcVar3 = param_1;
    do {
      bVar4 = cVar1 == '%';
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
      if (bVar4) {
        iVar2 = iVar2 + 1;
      }
    } while (cVar1 != '\0');
    iVar2 = iVar2 << 2;
  }
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  _Print(iVar2,1,param_1,apuStack_1c);
  return;
}
