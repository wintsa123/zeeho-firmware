// 功能：QCoreApplicationPrivate：判断是否为 TranslatorInstalled。
// 名称：isTranslatorInstalled
// 地址：0x41599ddc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplicationPrivate::isTranslatorInstalled(QTranslator*) */

undefined4 QCoreApplicationPrivate::isTranslatorInstalled(QTranslator *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  if (QCoreApplication::self != 0) {
    iVar1 = *(int *)(*(int *)(QCoreApplication::self + 4) + 0x4c);
    puVar2 = (undefined4 *)(iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4);
    while ((undefined4 *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4) != puVar2) {
      puVar2 = puVar2 + -1;
      if ((QTranslator *)*puVar2 == param_1) {
        return 1;
      }
    }
  }
  return 0;
}
