// 功能：功能未能确认；可见对 software_udf、QImage::hasAlphaChannel 的调用。
// 名称：FUN_41b7fe0a
// 地址：0x41b7fe0a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

byte FUN_41b7fe0a(int param_1,int param_2,QImage *param_3)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (iVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x41b7fe3c);
    (*pcVar1)();
  }
  if ((*(byte *)(iVar3 + 0x229) & 2) != 0) {
    if (param_2 == 0) {
      return 1;
    }
    if (param_2 == 3) {
      bVar2 = QImage::hasAlphaChannel(param_3);
      return bVar2 ^ 1;
    }
  }
  return 0;
}
