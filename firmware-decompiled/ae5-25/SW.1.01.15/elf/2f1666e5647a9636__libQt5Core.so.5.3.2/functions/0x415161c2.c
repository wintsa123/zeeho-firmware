// 功能：功能未能确认；可见对 QByteArray::QByteArray 的调用。
// 名称：FUN_415161c2
// 地址：0x415161c2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined2 FUN_415161c2(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uStack_24;

  iVar2 = 0;
  puVar3 = &DAT_4164a8e8;
  uStack_24 = param_2;
  do {
    QByteArray::QByteArray
              ((QByteArray *)&uStack_24,"Afghanistan Standard Time" + (ushort)puVar3[1],-1);
    iVar1 = FUN_414d7b48((QByteArray *)&uStack_24,param_1);
    FUN_414d7bbc((QByteArray *)&uStack_24);
    if (iVar1 != 0) {
      return (&DAT_4164a8e8)[iVar2 * 6];
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 6;
  } while (iVar2 != 100);
  return 0;
}
